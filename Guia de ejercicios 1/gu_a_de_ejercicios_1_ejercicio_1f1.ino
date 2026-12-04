
#define boton 2
#define buzzer 8

int estadoBoton = 0;

void setup() {
  pinMode(boton, INPUT);
  pinMode(buzzer, OUTPUT);
}

void loop() {

  estadoBoton = digitalRead(boton);

  if (estadoBoton == HIGH) {

    digitalWrite(buzzer, HIGH);
    delay(300);

    digitalWrite(buzzer, LOW);
    delay(300);

  } else {

    digitalWrite(buzzer, LOW);

  }
}
