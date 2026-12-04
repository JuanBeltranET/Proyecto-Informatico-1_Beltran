int numeros[5] = {10, 4, 20, 2, 15};

void ordenar(int vector[], int cantidad) {

  int aux;

  for (int i = 0; i < cantidad; i++) {

    for (int j = i + 1; j < cantidad; j++) {

      if (vector[i] < vector[j]) {

        aux = vector[i];

        vector[i] = vector[j];

        vector[j] = aux;

      }

    }

  }

}

void setup() {

  Serial.begin(9600);

  ordenar(numeros, 5);

  Serial.println("Vector ordenado:");

  for (int i = 0; i < 5; i++) {

    Serial.println(numeros[i]);

  }

}

void loop() {

}