#define buzzer 8

void melodia1() {

  tone(buzzer, 262);
  delay(300);

  tone(buzzer, 294);
  delay(300);

  tone(buzzer, 330);
  delay(300);

  noTone(buzzer);

}

void melodia2() {

  tone(buzzer, 392);
  delay(300);

  tone(buzzer, 349);
  delay(300);

  tone(buzzer, 330);
  delay(300);

  noTone(buzzer);

}

void melodia3() {

  tone(buzzer, 262);
  delay(200);

  tone(buzzer, 330);
  delay(200);

  tone(buzzer, 392);
  delay(200);

  tone(buzzer, 523);
  delay(300);

  noTone(buzzer);

}

void setup() {

  pinMode(buzzer, OUTPUT);

}

void loop() {

  melodia1();
  delay(1000);

  melodia2();
  delay(1000);

  melodia3();
  delay(1000);

}