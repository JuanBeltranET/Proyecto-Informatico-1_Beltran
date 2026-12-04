#define led 8

int secuencia[8] = {1, 0, 0, 1, 1, 0, 1, 1};

void setup() {
  pinMode(led, OUTPUT);
}

void loop() {

  for (int i = 0; i < 8; i++) {

    digitalWrite(led, secuencia[i]);

    delay(1000);

  }
}