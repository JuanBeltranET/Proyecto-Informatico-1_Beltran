int pines[4] = {8, 9, 10, 11};

void prenderLeds(int vector[], int cantidad) {

  for (int i = 0; i < cantidad; i++) {

    digitalWrite(vector[i], HIGH);

  }

}

void setup() {

  for (int i = 0; i < 4; i++) {

    pinMode(pines[i], OUTPUT);

  }

  prenderLeds(pines, 4);

}

void loop() {

}