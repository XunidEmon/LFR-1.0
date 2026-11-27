// ---------- 3. SENSOR READ ----------
int s[5];

void readSensors() {
  s[0] = (analogRead(S1) < 500) ? 1 : 0;
  s[1] = (analogRead(S2) < 500) ? 1 : 0;
  s[2] = (analogRead(S3) < 500) ? 1 : 0;
  s[3] = (analogRead(S4) < 500) ? 1 : 0;
  s[4] = (analogRead(S5) < 500) ? 1 : 0;
}

void sensorInit() {
  pinMode(S1, INPUT);
  pinMode(S2, INPUT);
  pinMode(S3, INPUT);
  pinMode(S4, INPUT);
  pinMode(S5, INPUT);
}