# Wiring notes - Alcohol Detection Prototype

- MQ-3 analog output -> Arduino A0
- MQ-3 VCC -> 5V, GND -> GND (make sure sensor heater connected)
- Relay module IN -> digital pin 8, Relay VCC -> 5V, GND -> GND
- Buzzer (optional) -> pin 9 (GND to GND)
- Use a transistor/relay driver module; do not drive relay coil directly from Arduino pin.
- Calibration: let MQ-3 warm up for several hours on first use. Run Serial Monitor, note clean-air analog value, then breath near sensor and record values to choose threshold.
- Safety: Do NOT cut ignition while vehicle is moving. For vehicle use consult an automotive electrician and use automotive-grade relays and fuses.
