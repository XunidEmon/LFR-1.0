const int buttonPin = 10;
int count = 0;

void setup() {
  Serial.begin(9600);
  pinMode(buttonPin, INPUT_PULLUP);
}

void loop() {
  if (digitalRead(buttonPin) == LOW) {
    count++;
    Serial.println(count);
    delay(250);
  }
}
