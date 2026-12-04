#define buzzer 8

int numeros[10];

void setup() {

  Serial.begin(9600);

  pinMode(buzzer, OUTPUT);

  randomSeed(analogRead(A0));


  for (int i = 0; i < 10; i++) {

    numeros[i] = random(1, 11);

  }


  for (int i = 0; i < 10; i++) {

    Serial.println(numeros[i]);

    if (numeros[i] == 5) {

      digitalWrite(buzzer, HIGH);

      delay(300);

      digitalWrite(buzzer, LOW);

    }

  }

}

void loop() {

}