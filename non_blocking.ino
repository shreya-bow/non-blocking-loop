const int LED_PIN = LED_BUILTIN;
const int SENSOR_PIN = A0;

const unsigned long LED_EVERY = 500;
const unsigned long SENSOR_EVERY = 100;

unsigned long lastLed = 0;
unsigned long lastSensor = 0;

void setup() {
  pinMode(LED_PIN, OUTPUT);
  Serial.begin(9600);
}

void loop() {
  unsigned long now = millis();

  if (now - lastLed >= LED_EVERY) {
    lastLed += LED_EVERY;
    digitalWrite(LED_PIN, !digitalRead(LED_PIN));
  }

  if (now - lastSensor >= SENSOR_EVERY) {
    lastSensor += SENSOR_EVERY;
    Serial.println(analogRead(SENSOR_PIN));
  }
}