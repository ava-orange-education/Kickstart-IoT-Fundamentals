ledcSetup(0, 5000, 8);
ledcAttachPin(18, 0);

for (int duty = 0; duty <= 255; duty++) {
  ledcWrite(0, duty);
  delay(10);
}

for (int duty = 255; duty >= 0; duty--) {
  ledcWrite(0, duty);
  delay(10);
}
