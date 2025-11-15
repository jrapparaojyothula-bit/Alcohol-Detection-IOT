// alcohol_vehicle_control.ino
// Hardware: MQ-3 analog gas sensor, Relay module, Arduino Uno
// MQ-3 Vout -> A0
// Relay IN -> digital pin 8 (to control ignition cut)
// Relay VCC -> 5V, GND -> GND
// MQ-3 VCC -> 5V, GND -> GND

const int sensorPin = A0;
const int relayPin = 8;
const int buzzerPin = 9; // optional buzzer
const int threshold = 300; // calibrate: analog value threshold

unsigned long lastAlert = 0;
unsigned long alertInterval = 5000;

void setup() {
  Serial.begin(9600);
  pinMode(relayPin, OUTPUT);
  pinMode(buzzerPin, OUTPUT);
  // default: keep ignition enabled (relay HIGH or LOW depends on wiring)
  digitalWrite(relayPin, LOW); // assume LOW = normal (change if using NO/NC)
}

void loop() {
  int val = analogRead(sensorPin);
  Serial.print("Sensor: ");
  Serial.println(val);
  if(val >= threshold) {
    // alcohol detected
    digitalWrite(relayPin, HIGH); // cut ignition (adjust if wiring opposite)
    if(millis() - lastAlert > alertInterval) {
      tone(buzzerPin, 1000, 500);
      lastAlert = millis();
    }
    // optionally log or blink LED
  } else {
    digitalWrite(relayPin, LOW); // allow ignition
  }
  delay(1000);
}
