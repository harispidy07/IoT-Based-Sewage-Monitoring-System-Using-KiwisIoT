#include <ESP8266WiFi.h>
#include <KiwisIoT.h>

// Wi-Fi Configuration
const char* ssid = "YOUR_WIFI_NAME";
const char* pass = "YOUR_WIFI_PASSWORD";

// KiwisIoT Configuration
const char* topic = "YOUR_KIWISIOT_TOPIC_ID";

KiwisIoT kiwisiot(ssid, pass, topic);

// Turbidity Sensor
#define TURBIDITY_PIN A0

// ADC Configuration
// Set according to your NodeMCU board
const float ADC_MAX = 1023.0;
const float ADC_REFERENCE = 3.3;

// Measurement Interval
unsigned long lastUpdate = 0;
const unsigned long updateInterval = 5000;

// Sensor Variables
int turbidityValue = 0;
float sensorVoltage = 0;

// Read Average Sensor Value
int readTurbidity() {

  long total = 0;

  for (int i = 0; i < 10; i++) {

    total += analogRead(TURBIDITY_PIN);

    delay(10);

  }

  return total / 10;

}

void setup() {

  Serial.begin(115200);

  // Initialize Turbidity Sensor
  pinMode(TURBIDITY_PIN, INPUT);

  // Initialize KiwisIoT
  kiwisiot.begin();

  Serial.println("IoT-Based Sewage Monitoring Started");

}

void loop() {

  // Maintain KiwisIoT Connection
  kiwisiot.run();

  if (millis() - lastUpdate >= updateInterval) {

    lastUpdate = millis();

    // Read Turbidity Sensor
    turbidityValue = readTurbidity();

    // Calculate ADC Input Voltage
    sensorVoltage =
      (turbidityValue / ADC_MAX) *
      ADC_REFERENCE;

    // Display Sensor Readings
    Serial.print("Turbidity Analog Value: ");

    Serial.println(turbidityValue);

    Serial.print("Sensor Input Voltage: ");

    Serial.print(sensorVoltage, 3);

    Serial.println(" V");

    Serial.println("--------------------------");

    // Send Data to KiwisIoT
    kiwisiot.send(
      "0",
      String(turbidityValue)
    );

    kiwisiot.send(
      "1",
      String(sensorVoltage, 3)
    );

    kiwisiot.send(
      "2",
      "MONITORING ACTIVE"
    );

  }

}