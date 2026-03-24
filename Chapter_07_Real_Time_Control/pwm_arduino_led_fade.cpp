pinMode(9, OUTPUT);

for (int brightness = 0; brightness <= 255; brightness++) {
  analogWrite(9, brightness);
  delay(30);
}

for (int brightness = 255; brightness >= 0; brightness--) {
  analogWrite(9, brightness);
  delay(30);
}