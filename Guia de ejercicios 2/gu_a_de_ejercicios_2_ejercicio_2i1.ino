int numeros[5];

void llenarVector(int vector[], int cantidad) {

  for (int i = 0; i < cantidad; i++) {

    vector[i] = random(0, 11) * 10;

  }

}

void setup() {

  Serial.begin(9600);

  randomSeed(analogRead(A0));

  llenarVector(numeros, 5);

  Serial.println("Numeros del vector:");

  for (int i = 0; i < 5; i++) {

    Serial.println(numeros[i]);

  }

}

void loop() {

}