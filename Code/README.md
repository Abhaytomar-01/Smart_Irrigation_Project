
# Arduino Code Documentation

## Overview
This folder contains the Arduino Uno program for the Smart Irrigation System.

The program reads soil moisture values and controls a relay based on predefined moisture thresholds.

## Hardware Pin Configuration

| Component | Arduino Pin |
|---|---|
| Soil moisture sensor output | A0 |
| Relay module input | D7 |

## Program Features

- Reads soil moisture sensor values.
- Averages 20 sensor readings to reduce fluctuations.
- Uses separate dry and wet thresholds.
- Controls the relay automatically.
- Detects possible sensor faults.
- Includes a maximum watering duration of 30 seconds.
- Includes a 60-second cooldown period.

## Moisture Thresholds

| Condition | Threshold |
|---|---:|
| Dry soil | 500 |
| Wet soil | 300 |

The program uses these separate thresholds to avoid frequent relay switching.

## Upload Instructions

1. Open the `.ino` file in Arduino IDE.
2. Connect the Arduino Uno to your computer using USB.
3. Select **Arduino Uno** under Tools → Board.
4. Select the correct serial port.
5. Upload the program.

## Serial Monitor

Open the Serial Monitor at **9600 baud** to observe sensor readings and system status.

## Source File

The main Arduino program is `Smart_Irrigation.ino`.
