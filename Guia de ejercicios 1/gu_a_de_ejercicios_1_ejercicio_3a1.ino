
#define rojo 9
#define azul 10
#define buzzer 8

void setup() {
  pinMode(rojo, OUTPUT);
  pinMode(azul, OUTPUT);
  pinMode(buzzer, OUTPUT);
}

void loop() {


  digitalWrite(rojo, HIGH);
  digitalWrite(azul, LOW);

  tone(buzzer, 800);
  delay(300);

  digitalWrite(rojo, LOW);
  tone(buzzer, 1000);
  delay(300);


  digitalWrite(azul, HIGH);
  digitalWrite(rojo, LOW);

  tone(buzzer, 1200);
  delay(300);

  digitalWrite(azul, LOW);
  tone(buzzer, 1000);
  delay(300);

  noTone(buzzer);
}
