
#define boton 2

#define led1 3
#define led2 4
#define led3 5
#define led4 6
#define led5 7
#define led6 8
#define led7 9
#define led8 10
#define led9 11
#define led10 12

int estadoBoton = HIGH;
int estadoAnterior = HIGH;

int ledActual = 0;
int contador = 0;

bool funcionando = true;

void setup() {

  pinMode(boton, INPUT_PULLUP);

  pinMode(led1, OUTPUT);
  pinMode(led2, OUTPUT);
  pinMode(led3, OUTPUT);
  pinMode(led4, OUTPUT);
  pinMode(led5, OUTPUT);
  pinMode(led6, OUTPUT);
  pinMode(led7, OUTPUT);
  pinMode(led8, OUTPUT);
  pinMode(led9, OUTPUT);
  pinMode(led10, OUTPUT);
}

void loop() {

  estadoBoton = digitalRead(boton);


  if (estadoBoton == LOW && estadoAnterior == HIGH) {

    funcionando = !funcionando;

    delay(200);
  }

  estadoAnterior = estadoBoton;


  if (funcionando == true) {

    contador++;

    if (contador >= 10) {

      contador = 0;

      ledActual++;

      if (ledActual == 1) {
        digitalWrite(led1, HIGH);
      }

      if (ledActual == 2) {
        digitalWrite(led2, HIGH);
      }

      if (ledActual == 3) {
        digitalWrite(led3, HIGH);
      }

      if (ledActual == 4) {
        digitalWrite(led4, HIGH);
      }

      if (ledActual == 5) {
        digitalWrite(led5, HIGH);
      }

      if (ledActual == 6) {
        digitalWrite(led6, HIGH);
      }

      if (ledActual == 7) {
        digitalWrite(led7, HIGH);
      }

      if (ledActual == 8) {
        digitalWrite(led8, HIGH);
      }

      if (ledActual == 9) {
        digitalWrite(led9, HIGH);
      }

      if (ledActual == 10) {
        digitalWrite(led10, HIGH);
      }

      if (ledActual > 10) {

        digitalWrite(led1, LOW);
        digitalWrite(led2, LOW);
        digitalWrite(led3, LOW);
        digitalWrite(led4, LOW);
        digitalWrite(led5, LOW);
        digitalWrite(led6, LOW);
        digitalWrite(led7, LOW);
        digitalWrite(led8, LOW);
        digitalWrite(led9, LOW);
        digitalWrite(led10, LOW);

        ledActual = 0;
      }
    }
  }

  delay(50);
}
