
#define rojo 9
#define verde 10
#define azul 11

#define boton 2
#define potenciometro A0

int valor;
int intensidad;

bool encendido = false;
bool estadoAnterior = HIGH;

void setup() {

  pinMode(rojo, OUTPUT);
  pinMode(verde, OUTPUT);
  pinMode(azul, OUTPUT);

  pinMode(boton, INPUT_PULLUP);

  analogWrite(rojo, 0);
  analogWrite(verde, 0);
  analogWrite(azul, 0);
}

void loop() {


  bool estadoBoton = digitalRead(boton);

  if (estadoBoton == LOW && estadoAnterior == HIGH) {

    encendido = !encendido;

    delay(200);
  }

  estadoAnterior = estadoBoton;

  if (encendido == true) {

    valor = analogRead(potenciometro);


    if (valor < 341) {

      intensidad = map(valor, 0, 340, 0, 255);

      analogWrite(rojo, intensidad);
      analogWrite(verde, 0);
      analogWrite(azul, 0);
    }


    else if (valor < 682) {

      intensidad = map(valor, 341, 681, 0, 255);

      analogWrite(rojo, 0);
      analogWrite(verde, intensidad);
      analogWrite(azul, 0);
    }


    else {

      intensidad = map(valor, 682, 1023, 0, 255);

      analogWrite(rojo, 0);
      analogWrite(verde, 0);
      analogWrite(azul, intensidad);
    }
  }

  else {

    analogWrite(rojo, 0);
    analogWrite(verde, 0);
    analogWrite(azul, 0);
  }
}
