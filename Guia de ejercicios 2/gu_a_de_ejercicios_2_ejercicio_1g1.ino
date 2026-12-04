int leds[5] = {8, 9, 10, 11, 12};

void setup() {

  for (int i = 0; i < 5; i++) {
    pinMode(leds[i], OUTPUT);
  }

}

void loop() {

  // Encender en forma de escalera

  for (int i = 0; i < 5; i++) {

    digitalWrite(leds[i], HIGH);

    delay(300);

  }

  // Apagar en forma de escalera

  for (int i = 0; i < 5; i++) {

    digitalWrite(leds[i], LOW);

    delay(300);

  }

}