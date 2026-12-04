
#define rojo 9
#define verde 10
#define azul 11

#define led1 2
#define led2 3
#define led3 4
#define led4 5
#define led5 6
#define led6 7

#define boton 8
#define potenciometro A0

int valor;
int tiempo;

bool iniciar = false;
bool estadoAnterior = HIGH;

void setup() {

  pinMode(rojo, OUTPUT);
  pinMode(verde, OUTPUT);
  pinMode(azul, OUTPUT);

  pinMode(led1, OUTPUT);
  pinMode(led2, OUTPUT);
  pinMode(led3, OUTPUT);
  pinMode(led4, OUTPUT);
  pinMode(led5, OUTPUT);
  pinMode(led6, OUTPUT);

  pinMode(boton, INPUT_PULLUP);
}

void loop() {

  bool estadoBoton = digitalRead(boton);

  if (estadoBoton == LOW && estadoAnterior == HIGH) {
    iniciar = !iniciar;
    delay(200);
  }

  estadoAnterior = estadoBoton;

  valor = analogRead(potenciometro);

  tiempo = map(valor, 0, 1023, 1000, 100);

  if (iniciar == true) {

    // LED 1: ROJO

    digitalWrite(led1, LOW);
    analogWrite(rojo, 255);
    analogWrite(verde, 0);
    analogWrite(azul, 0);
    delay(tiempo);
    digitalWrite(led1, HIGH);

    // LED 2: VERDE

    digitalWrite(led2, LOW);
    analogWrite(rojo, 0);
    analogWrite(verde, 255);
    analogWrite(azul, 0);
    delay(tiempo);
    digitalWrite(led2, HIGH);

    // LED 3: AZUL

    digitalWrite(led3, LOW);
    analogWrite(rojo, 0);
    analogWrite(verde, 0);
    analogWrite(azul, 255);
    delay(tiempo);
    digitalWrite(led3, HIGH);

    // LED 4: AMARILLO

    digitalWrite(led4, LOW);
    analogWrite(rojo, 255);
    analogWrite(verde, 255);
    analogWrite(azul, 0);
    delay(tiempo);
    digitalWrite(led4, HIGH);

    // LED 5: MAGENTA

    digitalWrite(led5, LOW);
    analogWrite(rojo, 255);
    analogWrite(verde, 0);
    analogWrite(azul, 255);
    delay(tiempo);
    digitalWrite(led5, HIGH);

    // LED 6: CIAN

    digitalWrite(led6, LOW);
    analogWrite(rojo, 0);
    analogWrite(verde, 255);
    analogWrite(azul, 255);
    delay(tiempo);
    digitalWrite(led6, HIGH);

  }

  else {

    digitalWrite(led1, HIGH);
    digitalWrite(led2, HIGH);
    digitalWrite(led3, HIGH);
    digitalWrite(led4, HIGH);
    digitalWrite(led5, HIGH);
    digitalWrite(led6, HIGH);

    analogWrite(rojo, 0);
    analogWrite(verde, 0);
    analogWrite(azul, 0);
  }
}
