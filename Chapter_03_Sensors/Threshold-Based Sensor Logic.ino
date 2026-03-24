
int sensorPin = A0;
int threshold = 500;

void setup() {
  Serial.begin(9600);
}

void loop() {
  int value = analogRead(sensorPin);

  if (value > threshold) {
    Serial.println("Threshold crossed");
  } else {
    Serial.println("Normal");
  }

  delay(1000);
}