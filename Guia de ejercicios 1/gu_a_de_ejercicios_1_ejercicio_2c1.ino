#define rojo 9
#define verde 10
#define azul 11

void setup() {
  pinMode(rojo, OUTPUT);
  pinMode(verde, OUTPUT);
  pinMode(azul, OUTPUT);
}

void loop() {

  analogWrite(rojo, 0);
  analogWrite(verde, 80);
  analogWrite(azul, 80);
  delay(1000);

  analogWrite(rojo, 0);
  analogWrite(verde, 160);
  analogWrite(azul, 160);
  delay(1000);

  analogWrite(rojo, 0);
  analogWrite(verde, 255);
  analogWrite(azul, 255);
  delay(1000);
  
  analogWrite(rojo, 80);
  analogWrite(verde, 0);
  analogWrite(azul, 0);
  delay(1000);

  analogWrite(rojo, 160);
  analogWrite(verde, 0);
  analogWrite(azul, 0);
  delay(1000);

  analogWrite(rojo, 255);
  analogWrite(verde, 0);
  analogWrite(azul, 0);
  delay(1000);

  analogWrite(rojo, 80);
  analogWrite(verde, 80);
  analogWrite(azul, 0);
  delay(1000);

  analogWrite(rojo, 160);
  analogWrite(verde, 160);
  analogWrite(azul, 0);
  delay(1000);

  analogWrite(rojo, 255);
  analogWrite(verde, 255);
  analogWrite(azul, 0);
  delay(1000);
}