#include "1_pin_define.h"
#include "2_motor_speed.h"
#include "3_sensor_read.h"
#include "4_logic.h"

void setup() {
  motorInit();
  sensorInit();
  Serial.begin(9600);
}

void loop() {
  followLine();
}