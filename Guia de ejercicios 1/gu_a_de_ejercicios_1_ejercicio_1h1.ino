
#define boton 2

#define rojo 9
#define verde 10
#define azul 11

int estadoBoton = 0;
int estadoAnterior = 0;
int color = 0;

void setup() {

  pinMode(boton, INPUT);

  pinMode(rojo, OUTPUT);
  pinMode(verde, OUTPUT);
  pinMode(azul, OUTPUT);
}

void loop() {

  estadoBoton = digitalRead(boton);

  if (estadoBoton == HIGH && estadoAnterior == LOW) {

    color++;

    if (color > 7) {
      color = 1;
    }

    delay(200);
  }

  estadoAnterior = estadoBoton;

  // Apagar el LED

  digitalWrite(rojo, LOW);
  digitalWrite(verde, LOW);
  digitalWrite(azul, LOW);

  // Cambiar el color

  if (color == 1) {
    digitalWrite(rojo, HIGH);
  }

  if (color == 2) {
    digitalWrite(verde, HIGH);
    digitalWrite(azul, HIGH);
  }

  if (color == 3) {
    digitalWrite(verde, HIGH);
  }

  if (color == 4) {
    digitalWrite(rojo, HIGH);
    digitalWrite(azul, HIGH);
  }

  if (color == 5) {
    digitalWrite(azul, HIGH);
  }

  if (color == 6) {
    digitalWrite(rojo, HIGH);
    digitalWrite(verde, HIGH);
    digitalWrite(azul, HIGH);
  }

  if (color == 7) {
    digitalWrite(rojo, HIGH);
    digitalWrite(verde, HIGH);
  }
}
