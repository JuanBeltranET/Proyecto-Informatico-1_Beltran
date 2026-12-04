#define sensor 7
#define led 8

void detectarMovimiento() {

  if (digitalRead(sensor) == HIGH) {

    digitalWrite(led, HIGH);

  }
  else {

    digitalWrite(led, LOW);

  }

}

void setup() {

  pinMode(sensor, INPUT);
  pinMode(led, OUTPUT);

}

void loop() {

  detectarMovimiento();

}