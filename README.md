# Smart Irrigation Project

An Arduino Uno-based smart irrigation prototype that measures soil moisture,
automatically controls a relay, and indicates the watering state using an LED.

## Features

- Soil moisture measurement using an analog sensor
- Averaged sensor readings for stable operation
- Dry-soil and moist-soil threshold control
- Relay-based load control
- LED indication of watering state
- Sensor-fault detection
- Maximum run-time and cool-down protection
- Serial Monitor output for testing

## Hardware Used

- Arduino Uno
- Soil moisture sensor
- Relay module
- LED and 330-ohm resistor
- USB power supply for Arduino
- DC power supply and step-down converter for the pump stage (pending verification)

## Software Used

- Arduino IDE
- Arduino C/C++

## How the System Works

When the soil becomes dry, the soil-moisture sensor reading increases.
When the reading reaches the dry threshold, the Arduino activates the relay
and the watering output turns ON.

When the soil becomes moist, the sensor reading decreases. When it reaches
the moist threshold, the Arduino turns the relay OFF and watering stops.

## How to Test

1. Connect the soil sensor output to Arduino pin A0.
2. Connect the relay control input to Arduino pin D7.
3. Upload the Arduino sketch.
4. Open the Serial Monitor at 9600 baud.
5. Place the sensor in dry soil; the system should show `Watering: ON`.
6. Place the sensor in moist soil; the system should show `Watering: OFF`.

## Project Status

- Soil-moisture sensing: tested
- Relay and LED control: tested
- Automatic threshold control: tested
- Pump circuit: designed; pump power tested

## Files in This Repository

- `Code/` — Arduino source code
- `Report/` — final project report
- `Images/` — circuit diagram and prototype photographs
- `Test_Results/` — serial-monitor test results

## Future Scope

- Pump and valve integration
- Flow and tank-level monitoring
- Temperature and humidity sensing
- Wireless data logging
- Multi-zone irrigation control
