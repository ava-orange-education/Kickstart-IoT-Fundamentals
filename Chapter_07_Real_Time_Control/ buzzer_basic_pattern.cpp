pinMode(8, OUTPUT);

digitalWrite(8, HIGH);
delay(1000);
digitalWrite(8, LOW);
delay(1000);


for (int i = 0; i < 3; i++) {
  digitalWrite(8, HIGH);
  delay(200);
  digitalWrite(8, LOW);
  delay(200);
}