# Smart Irrigation System

An Arduino Uno-based smart irrigation prototype that monitors soil moisture and automatically controls a relay-based watering output according to the moisture level of the soil.

The system uses threshold based control with hysteresis, averaged sensor readings, sensor-fault detection, and a maximum runtime safety mechanism.

## Features

- Analog soil-moisture measurement using a sensor connected to A0
- Averaging of 20 sensor readings to reduce measurement fluctuations
- Automatic watering activation when the soil becomes dry
- Automatic watering deactivation when the soil becomes sufficiently moist
- Relay-based motor/pump output control through digital pin D7
- Separate dry and wet thresholds to prevent rapid relay switching
- Basic sensor-fault detection
- Maximum watering run-time protection
- Cooldown period after a maximum run-time timeout
- Serial Monitor output for monitoring soil readings and system status

## Hardware Components

| Component | Purpose |
|---|---|
| Arduino Uno | Main controller |
| Soil-moisture sensor | Measures soil moisture |
| Relay module | Controls the external load |
| DC motor/pump | Watering mechanism |
| LED and 330-ohm resistor | Status indication, if connected in the prototype |
| USB power supply | Powers the Arduino |
| DC power supply | Supplies the pump circuit |
| Step-down converter | Provides the required voltage for the pump stage |

*
## Software Requirements

- Arduino IDE
- Arduino C/C++
- Arduino Uno board support

## Pin Configuration

| Arduino Pin | Connection |
|---|---|
| A0 | Soil-moisture sensor analog output |
| D7 | Relay module control input |
| 5V / GND | Sensor and module power, as required by their specifications |

## Working Principle

The soil-moisture sensor provides an analog reading to the Arduino Uno.

In this prototype, the sensor reading increases as the soil becomes drier and decreases as the soil becomes wetter.

The controller compares the averaged sensor reading against two thresholds:

- **Dry threshold: 500** — watering starts when the reading reaches or exceeds this value.
- **Wet threshold: 300** — watering stops when the reading reaches or falls below this value.

Using separate thresholds provides hysteresis and helps prevent frequent relay switching.

The controller also checks for readings outside its configured sensor range. If a sensor fault is detected, the watering output is switched OFF.

## Safety Logic

The sketch includes two timing protections:

- **Maximum run time:** The watering output is switched OFF if it remains active for 30 seconds.
- **Cooldown:** After this timeout, the controller waits 60 seconds before allowing normal watering control again.

These limits are configured for prototype testing and should be adjusted only after suitable testing.

## How to Upload and Test

1. Connect the soil-moisture sensor analog output to A0.
2. Connect the relay module control input to D7.
3. Connect the relay module and sensor power according to their specifications.
4. Open the sketch in Arduino IDE.
5. Select Arduino Uno and the correct serial port.
6. Upload the program.
7. Open Serial Monitor and select 9600 baud.
8. Observe the soil readings and watering status.
9. Test the sensor in dry and moist soil.

Expected behaviour:

| Condition | Expected response |
|---|---|
| Soil reading reaches 500 or above | Watering output turns ON |
| Soil reading falls to 300 or below | Watering output turns OFF |
| Reading below 20 or above 1000 | Sensor fault detected; watering output OFF |
| Watering remains active for 30 seconds | Output turns OFF and cooldown begins |

## Current Project Status

| Subsystem | Status |
|---|---|
| Soil-moisture sensing | Tested |
| Relay control | Tested |
| Automatic threshold control | Tested |
| Sensor averaging and safety logic | Implemented in sketch |
| Pump power circuit | Pump power tested; integration status to be documented separately |
| External LED indication | To be verified |

## Repository Structure

```text
Smart_Irrigation_Project/
│
├── Code/
│   └── Smart_irrigaton.ino
│
├── Report/
│   └── Project_Report.pdf
│
├── Images/
│   ├── Circuit_Diagram.png
│   └── Prototype.jpg
│
├── Test_Results/
│   └── Serial_Monitor_Results.png
│
└── README.md
```


## Future Improvements

- Complete integration of the pump with automatic relay control
- Water-flow monitoring
- Water-tank level monitoring
- Temperature and humidity sensing
- Wireless monitoring and data logging
- Multi-zone irrigation control

## Project Objective

The objective of this project is to demonstrate an affordable automatic irrigation prototype using an Arduino Uno, soil-moisture sensing, and relay-based output control. The prototype explores how sensor feedback and simple control logic can reduce the need for manual watering.
