
# Smart Irrigation System — Circuit Connections

## 1. Arduino Control Side

```text
Computer USB → Arduino UNO

Arduino 3.3V → Soil Sensor VCC
Arduino GND  → Soil Sensor GND
Arduino A0   → Soil Sensor AO

Arduino 5V   → Relay VCC
Arduino GND  → Relay GND
Arduino D7   → Relay IN
```

## 2. Pump Power Side

```text
12V Adapter (+) → LM2596 IN+
12V Adapter (-) → LM2596 IN-

LM2596 OUT+ → Relay COM
Relay NO    → Pump (+)
Pump (-)    → LM2596 OUT-

Relay NC    → Unused
```

## 3. Flyback Diode

Connect the diode directly across the pump terminals:

- Banded end → Pump positive
- Unbanded end → Pump negative

## 4. Power Supply

- Arduino: powered through USB
- Pump: powered by the external 12V adapter through the LM2596
- LM2596 output: adjusted to 5V
- Pump: rated for 5V DC

## 5. Operating Principle

The soil moisture sensor sends analog readings to Arduino A0. The Arduino processes the readings and controls the relay through digital pin D7. When the relay connects COM to NO, the pump receives power from the buck converter.
