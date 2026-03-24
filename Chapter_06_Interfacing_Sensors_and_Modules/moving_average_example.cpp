int readings[5];
readings[i] = analogRead(A0);
i = (i + 1) % 5;

int total = 0;
for(int j = 0; j < 5; j++) total += readings[j];

int avg = total / 5;