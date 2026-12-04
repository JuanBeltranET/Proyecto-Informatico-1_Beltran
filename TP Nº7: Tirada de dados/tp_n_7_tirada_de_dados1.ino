
#include <Adafruit_NeoPixel.h>

// Pines de las tiras
#define tira1 2
#define tira2 3
#define tira3 4
#define tira4 5
#define tira5 6
#define tira6 7
#define tira7 8
#define tira8 9

#define boton 11
#define buzzer 10

#define CANTIDAD_LED 4

Adafruit_NeoPixel led1(CANTIDAD_LED, tira1, NEO_GRB + NEO_KHZ800);
Adafruit_NeoPixel led2(CANTIDAD_LED, tira2, NEO_GRB + NEO_KHZ800);
Adafruit_NeoPixel led3(CANTIDAD_LED, tira3, NEO_GRB + NEO_KHZ800);
Adafruit_NeoPixel led4(CANTIDAD_LED, tira4, NEO_GRB + NEO_KHZ800);

Adafruit_NeoPixel led5(CANTIDAD_LED, tira5, NEO_GRB + NEO_KHZ800);
Adafruit_NeoPixel led6(CANTIDAD_LED, tira6, NEO_GRB + NEO_KHZ800);
Adafruit_NeoPixel led7(CANTIDAD_LED, tira7, NEO_GRB + NEO_KHZ800);
Adafruit_NeoPixel led8(CANTIDAD_LED, tira8, NEO_GRB + NEO_KHZ800);

Adafruit_NeoPixel* tiras[8] = {
  &led1, &led2, &led3, &led4,
  &led5, &led6, &led7, &led8
};

int estadoAnterior = HIGH;
int estadoActual = HIGH;

unsigned long tiempoBoton = 0;

void setup() {

  pinMode(boton, INPUT_PULLUP);
  pinMode(buzzer, OUTPUT);

  randomSeed(analogRead(A0));

  for (int i = 0; i < 8; i++) {
    tiras[i]->begin();
    tiras[i]->show();
  }
}

void loop() {

  estadoActual = digitalRead(boton);

  if (estadoAnterior == HIGH && estadoActual == LOW &&
      millis() - tiempoBoton > 200) {

    tiempoBoton = millis();

    for (int i = 0; i < 15; i++) {

      int numero1 = random(1, 7);
      int numero2 = random(1, 7);

      for (int j = 0; j < 4; j++) {

        int valor = (numero1 >> (3 - j)) & 1;

        for (int k = 0; k < CANTIDAD_LED; k++) {

          if (valor == 1) {
            tiras[j]->setPixelColor(k, tiras[j]->Color(0, 0, 255));
          } 
          else {
            tiras[j]->setPixelColor(k, 0);
          }
        }

        tiras[j]->show();
      }

      for (int j = 0; j < 4; j++) {

        int valor = (numero2 >> (3 - j)) & 1;

        for (int k = 0; k < CANTIDAD_LED; k++) {

          if (valor == 1) {
            tiras[j + 4]->setPixelColor(k, tiras[j + 4]->Color(0, 0, 255));
          } 
          else {
            tiras[j + 4]->setPixelColor(k, 0);
          }
        }

        tiras[j + 4]->show();
      }

      delay(80);
    }

    int dado1 = random(1, 7);
    int dado2 = random(1, 7);

    for (int j = 0; j < 4; j++) {

      int valor = (dado1 >> (3 - j)) & 1;

      for (int k = 0; k < CANTIDAD_LED; k++) {

        if (valor == 1) {
          tiras[j]->setPixelColor(k, tiras[j]->Color(0, 0, 255));
        } 
        else {
          tiras[j]->setPixelColor(k, 0);
        }
      }

      tiras[j]->show();
    }

    for (int j = 0; j < 4; j++) {

      int valor = (dado2 >> (3 - j)) & 1;

      for (int k = 0; k < CANTIDAD_LED; k++) {

        if (valor == 1) {
          tiras[j + 4]->setPixelColor(k, tiras[j + 4]->Color(0, 0, 255));
        } 
        else {
          tiras[j + 4]->setPixelColor(k, 0);
        }
      }

      tiras[j + 4]->show();
    }

    if (dado1 + dado2 == 7) {

      for (int i = 0; i < 6; i++) {

        for (int j = 0; j < 8; j++) {

          for (int k = 0; k < CANTIDAD_LED; k++) {
            tiras[j]->setPixelColor(k, tiras[j]->Color(0, 255, 0));
          }

          tiras[j]->show();
        }

        for (int j = 0; j < 150; j++) {
          digitalWrite(buzzer, HIGH);
          delayMicroseconds(500);
          digitalWrite(buzzer, LOW);
          delayMicroseconds(500);
        }

        delay(100);

        for (int j = 0; j < 8; j++) {
          tiras[j]->clear();
          tiras[j]->show();
        }

        delay(100);
      }
    }
  }

  estadoAnterior = estadoActual;
}
