# IoT-Based Sewage Monitoring System Using KiwisIoT

## Introduction

Monitoring sewage water quality is important for environmental protection and wastewater management. Sewage water may contain suspended particles and other contaminants that can affect the surrounding environment.

In this project, we are developing an **IoT-Based Sewage Monitoring System Using ESP8266 and KiwisIoT**. The system uses a turbidity sensor to monitor changes in sewage water turbidity.

The ESP8266 NodeMCU collects analog readings from the turbidity sensor, processes the measurements, and sends the information to the KiwisIoT cloud platform through Wi-Fi.

Users can remotely monitor sensor readings and observe changes in wastewater conditions through an online dashboard.

## Project Overview

The IoT-Based Sewage Monitoring System is designed to monitor wastewater turbidity using an ESP8266 and a turbidity sensor.

The turbidity sensor detects changes in the optical properties of water caused by suspended particles. These changes produce corresponding variations in the sensor's analog output.

The ESP8266 reads the analog signal, calculates the corresponding sensor voltage, and transmits the collected information to the KiwisIoT cloud platform.

The KiwisIoT dashboard allows users to visualize sensor readings and monitor sewage water conditions remotely.

### Working Flow

1. The turbidity sensor detects changes in wastewater turbidity.
2. The sensor generates an analog output.
3. The ESP8266 collects and processes the sensor readings.
4. The controller calculates the corresponding sensor voltage.
5. The ESP8266 connects to the internet through Wi-Fi.
6. Sensor information is transmitted to the KiwisIoT cloud platform.
7. Users monitor the collected measurements through the KiwisIoT dashboard.

## Hardware Components Required

| Component              | Quantity    |
| ---------------------- | ----------- |
| ESP8266 NodeMCU        | 1           |
| Turbidity Sensor       | 1           |
| Jumper Wires           | As required |
| USB Cable              | 1           |
| Water Sample Container | 1           |

## Software Requirements

- Arduino IDE
- ESP8266 Board Package
- KiwisIoT Library
- ESP8266 Wi-Fi Library
- Wi-Fi Internet Connection
- KiwisIoT Account

## Circuit Connections

The turbidity sensor is connected to the ESP8266 NodeMCU using jumper wires.

### Turbidity Sensor to ESP8266 Connections

| Turbidity Sensor Pin | ESP8266 NodeMCU                       |
| -------------------- | ------------------------------------- |
| VCC                  | Suitable power supply                 |
| GND                  | GND                                   |
| AO                   | A0 through suitable voltage interface |

The turbidity sensor detects changes in water clarity and generates an analog output corresponding to the detected optical conditions.

The ESP8266 reads this analog signal through its A0 input.

**Important Note:** Check the turbidity sensor's output voltage and the NodeMCU analog input specifications before making connections. The bare ESP8266 ADC supports approximately 1V maximum, while some NodeMCU boards include an onboard voltage divider. Use an appropriate voltage divider or signal-conditioning circuit when required.

Keep the ESP8266 and electrical connections protected from water. Handle untreated sewage samples using appropriate protective equipment and safe sample-handling practices.

## How It Works

The system operates through optical turbidity sensing and cloud-based monitoring.

When the system is powered on, the ESP8266 initializes the turbidity sensor and establishes communication with the KiwisIoT platform.

The turbidity sensor detects changes in the optical properties of the wastewater sample. Suspended particles affect how light passes through and scatters within the water.

The sensor converts these optical changes into an analog electrical signal.

The ESP8266 collects the analog readings and calculates the corresponding sensor voltage. It then transmits the measurements to the KiwisIoT cloud platform through Wi-Fi.

Users can access the KiwisIoT dashboard to observe sensor readings and monitor changes in wastewater turbidity remotely.

## KiwisIoT Dashboard Monitoring

The project uses three KiwisIoT channels to display the collected information.

| Channel   | Parameter              | Output            |
| --------- | ---------------------- | ----------------- |
| Channel 0 | Turbidity Analog Value | Raw ADC reading   |
| Channel 1 | Sensor Voltage         | Voltage (V)       |
| Channel 2 | Monitoring Status      | MONITORING ACTIVE |

The dashboard provides a simple view of the turbidity sensor measurements and monitoring status.

The analog reading and voltage help users observe changes in the sensor output over time.

**Note:** The analog reading is a relative sensor measurement and is not a calibrated NTU value.

## Applications

- Sewage water monitoring
- Wastewater treatment monitoring
- Environmental monitoring projects
- Industrial wastewater observation
- Water treatment facilities
- Educational IoT projects
- Wastewater research applications

## Final Output

The completed IoT-Based Sewage Monitoring System provides a simple solution for monitoring changes in wastewater turbidity.

The turbidity sensor detects changes in the optical properties of the water, while the ESP8266 processes the analog readings and calculates the corresponding sensor voltage.

The collected information is transmitted to the KiwisIoT cloud platform.

The dashboard displays the turbidity analog value, sensor voltage, and monitoring status, allowing users to observe wastewater conditions remotely.

This project demonstrates how IoT technology can support wastewater monitoring and environmental observation through cloud-based connectivity.

## KiwisIoT Platform

KiwisIoT is an IoT platform that enables users to connect hardware devices, collect sensor information, and visualize monitoring data through cloud dashboards.

- **KiwisIoT Platform:** [https://kiwisiot.in](https://kiwisiot.in)
- **KiwisIoT GitHub Projects:** [https://github.com/Kiwistron/KiwisIoT-Projects](https://github.com/Kiwistron/KiwisIoT-Projects)

The KiwisIoT library is included in the GitHub repository.

## Project Reference

**Hackster.io Tutorial:** [https://www.hackster.io/harispidy07/iot-based-sewage-monitoring-system-using-kiwisiot-85cc79](https://www.hackster.io/harispidy07/iot-based-sewage-monitoring-system-using-kiwisiot-85cc79)

## Recommendation

This project is a beginner-friendly example of integrating a turbidity sensor with an IoT cloud platform.

By combining the ESP8266, turbidity sensor, and KiwisIoT, users can build a simple wastewater monitoring system and remotely observe changes in sensor measurements.

The project can be further extended by integrating pH sensors, water temperature sensors, water level sensors, dissolved oxygen sensors, and electrical conductivity sensors.

Additional features such as automated sampling, cloud-based alerts, and continuous wastewater monitoring can also be implemented to develop a more advanced sewage monitoring solution.

For accurate turbidity measurements, the sensor should be calibrated using appropriate reference standards. A laboratory-grade turbidity meter is recommended when certified water quality measurements are required.
