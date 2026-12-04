#define rojo 9
#define verde 10
#define azul 11

#define potRojo A0
#define potVerde A1
#define potAzul A2

int valorRojo;
int valorVerde;
int valorAzul;

void setup() {

  pinMode(rojo, OUTPUT);
  pinMode(verde, OUTPUT);
  pinMode(azul, OUTPUT);
}

void loop() {

  valorRojo = analogRead(potRojo);
  valorVerde = analogRead(potVerde);
  valorAzul = analogRead(potAzul);

  valorRojo = map(valorRojo, 0, 1023, 0, 255);
  valorVerde = map(valorVerde, 0, 1023, 0, 255);
  valorAzul = map(valorAzul, 0, 1023, 0, 255);

  analogWrite(rojo, valorRojo);
  analogWrite(verde, valorVerde);
  analogWrite(azul, valorAzul);
}