#define led 8
#define boton 2

int secuencia[5];

void setup() {

  Serial.begin(9600);

  pinMode(led, OUTPUT);
  pinMode(boton, INPUT_PULLUP);

}

void loop() {


  for (int i = 0; i < 5; i++) {

    digitalWrite(led, HIGH);

    delay(2000);

    digitalWrite(led, LOW);

    if (digitalRead(boton) == LOW) {
      secuencia[i] = 1;
    }
    else {
      secuencia[i] = 0;
    }

    delay(500);

  }


  Serial.println("Secuencia guardada:");

  for (int i = 0; i < 5; i++) {

    Serial.println(secuencia[i]);

  }

  Serial.println("----------");


  for (int i = 0; i < 5; i++) {

    secuencia[i] = 0;

  }

}