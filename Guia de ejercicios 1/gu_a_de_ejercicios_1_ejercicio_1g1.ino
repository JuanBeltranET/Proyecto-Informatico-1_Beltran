
#define boton 2

#define rojo1 3
#define verde1 4
#define azul1 5

#define rojo2 6
#define verde2 7
#define azul2 8

#define rojo3 9
#define verde3 10
#define azul3 11

int estadoBoton = 0;
int estadoAnterior = 0;
int ledActual = 0;

void setup() {

  pinMode(boton, INPUT);

  pinMode(rojo1, OUTPUT);
  pinMode(verde1, OUTPUT);
  pinMode(azul1, OUTPUT);

  pinMode(rojo2, OUTPUT);
  pinMode(verde2, OUTPUT);
  pinMode(azul2, OUTPUT);

  pinMode(rojo3, OUTPUT);
  pinMode(verde3, OUTPUT);
  pinMode(azul3, OUTPUT);
}

void loop() {

  estadoBoton = digitalRead(boton);

  if (estadoBoton == HIGH && estadoAnterior == LOW) {

    ledActual++;

    if (ledActual > 3) {
      ledActual = 1;
    }
  }

  estadoAnterior = estadoBoton;


  digitalWrite(rojo1, LOW);
  digitalWrite(verde1, LOW);
  digitalWrite(azul1, LOW);

  digitalWrite(rojo2, LOW);
  digitalWrite(verde2, LOW);
  digitalWrite(azul2, LOW);

  digitalWrite(rojo3, LOW);
  digitalWrite(verde3, LOW);
  digitalWrite(azul3, LOW);


  if (ledActual == 1) {
    digitalWrite(rojo1, HIGH);
    digitalWrite(verde1, HIGH);
    digitalWrite(azul1, HIGH);
  }

  else if (ledActual == 2) {
    digitalWrite(rojo2, HIGH);
    digitalWrite(verde2, HIGH);
    digitalWrite(azul2, HIGH);
  }

  else if (ledActual == 3) {
    digitalWrite(rojo3, HIGH);
    digitalWrite(verde3, HIGH);
    digitalWrite(azul3, HIGH);
  }

  delay(50);
}
