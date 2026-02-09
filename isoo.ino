int pwmPin = 9;   // PWM çıkış pini

void setup() {
  pinMode(pwmPin, OUTPUT);
}

void loop() {
  // 0–255 arasında değer gönderilir
  for (int val = 0; val <= 255; val++) {
    analogWrite(pwmPin, val);
    delay(10);
  }
  for (int val = 255; val >= 0; val--) {
    analogWrite(pwmPin, val);
    delay(10);
  }
}


