for (int duty = 0; duty <= 8191; duty++) {
  ledcWrite(0, duty);
  delay(20);
}

for (int duty = 8191; duty >= 0; duty--) {
  ledcWrite(0, duty);
  delay(20);
}