// ---------- 4. LOGIC ----------
void followLine() {
  readSensors();

  // Straight
  if (s[1]==0 && s[2]==1 && s[3]==0)
    forward(BASE_SPEED, BASE_SPEED);

  // Slight Left
  else if (s[1]==1 && s[2]==0)
    forward(TURN_SPEED-20, TURN_SPEED+20);

  // Slight Right
  else if (s[3]==1 && s[2]==0)
    forward(TURN_SPEED+20, TURN_SPEED-20);

  // Sharp Left
  else if (s[0]==1)
    forward(0, SHARP_SPEED);

  // Sharp Right
  else if (s[4]==1)
    forward(SHARP_SPEED, 0);

  // Line lost
  else if (s[0]==0 && s[1]==0 && s[2]==0 && s[3]==0 && s[4]==0)
    stop();

  // Default
  else
    forward(BASE_SPEED, BASE_SPEED);
}