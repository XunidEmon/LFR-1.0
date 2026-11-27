// ---------- 2. MOTOR SPEED ----------
#define BASE_SPEED 150
#define TURN_SPEED 120
#define SHARP_SPEED 100

void forward(int l, int r) {
  digitalWrite(LM_F, HIGH); digitalWrite(LM_B, LOW);
  digitalWrite(RM_F, HIGH); digitalWrite(RM_B, LOW);
  analogWrite(LM_PWM, l);
  analogWrite(RM_PWM, r);
}

void stop() {
  digitalWrite(LM_F, LOW); digitalWrite(LM_B, LOW);
  digitalWrite(RM_F, LOW); digitalWrite(RM_B, LOW);
  analogWrite(LM_PWM, 0);
  analogWrite(RM_PWM, 0);
}

void motorInit() {
  pinMode(LM_F, OUTPUT); pinMode(LM_B, OUTPUT); pinMode(LM_PWM, OUTPUT);
  pinMode(RM_F, OUTPUT); pinMode(RM_B, OUTPUT); pinMode(RM_PWM, OUTPUT);
}