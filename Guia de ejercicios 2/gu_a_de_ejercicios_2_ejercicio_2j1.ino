int entradas[2] = {2, 3};
int salidas[2] = {8, 9};

void configurarPines(int vectorEntrada[], int cantidadEntrada,
                     int vectorSalida[], int cantidadSalida) {

  for (int i = 0; i < cantidadEntrada; i++) {
    pinMode(vectorEntrada[i], INPUT_PULLUP);
  }

  for (int i = 0; i < cantidadSalida; i++) {
    pinMode(vectorSalida[i], OUTPUT);
  }

}

void setup() {

  configurarPines(entradas, 2, salidas, 2);

}

void loop() {

  if (digitalRead(entradas[0]) == LOW) {
    digitalWrite(salidas[0], HIGH);
  }
  else {
    digitalWrite(salidas[0], LOW);
  }

  if (digitalRead(entradas[1]) == LOW) {
    digitalWrite(salidas[1], HIGH);
  }
  else {
    digitalWrite(salidas[1], LOW);
  }

}