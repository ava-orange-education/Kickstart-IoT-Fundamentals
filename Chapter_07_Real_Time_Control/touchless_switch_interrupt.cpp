attachInterrupt(digitalPinToInterrupt(18), sensorISR, RISING);

volatile bool toggle = false;

void sensorISR() {
  toggle = !toggle;
}
if (toggle) {
  digitalWrite(19, HIGH);
  digitalWrite(21, HIGH);
} else {
  digitalWrite(19, LOW);
  digitalWrite(21, LOW);
}