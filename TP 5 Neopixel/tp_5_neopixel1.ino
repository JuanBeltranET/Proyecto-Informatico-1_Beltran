#include <Adafruit_NeoPixel.h>

#define PIN_NEOPIXEL 6
#define NUM_LEDS 12
#define PIN_POT A0
#define PIN_BOTON 2

Adafruit_NeoPixel anillo(NUM_LEDS, PIN_NEOPIXEL, NEO_GRB + NEO_KHZ800);

int efectoActivo = 1;
bool ultimoEstadoBoton = HIGH;
int tiempoEspera = 500;

void setup()
{
  anillo.begin();
  anillo.show();

  pinMode(PIN_BOTON, INPUT_PULLUP);
  randomSeed(analogRead(A5));
}

void loop()
{
  int lectura = analogRead(PIN_POT);
  tiempoEspera = map(lectura, 0, 1023, 50, 600);

  bool estadoBoton = digitalRead(PIN_BOTON);

  if (estadoBoton == LOW && ultimoEstadoBoton == HIGH)
  {
    delay(50);

    efectoActivo++;

    if (efectoActivo > 3)
    {
      efectoActivo = 1;
    }

    anillo.clear();
    anillo.show();
  }

  ultimoEstadoBoton = estadoBoton;

  if (efectoActivo == 1)
  {
    for (int i = 0; i < NUM_LEDS; i++)
    {
      anillo.clear();

      if (i % 3 == 0)
      {
        anillo.setPixelColor(i, anillo.Color(255, 0, 0));
      }
      else if (i % 3 == 1)
      {
        anillo.setPixelColor(i, anillo.Color(0, 255, 0));
      }
      else
      {
        anillo.setPixelColor(i, anillo.Color(0, 0, 255));
      }

      anillo.show();

      unsigned long inicio = millis();

      while (millis() - inicio < tiempoEspera)
      {
        bool boton = digitalRead(PIN_BOTON);

        int pot = analogRead(PIN_POT);
        tiempoEspera = map(pot, 0, 1023, 50, 600);

        if (boton == LOW && ultimoEstadoBoton == HIGH)
        {
          delay(50);
          efectoActivo++;

          if (efectoActivo > 3)
          {
            efectoActivo = 1;
          }

          anillo.clear();
          anillo.show();
        }

        ultimoEstadoBoton = boton;

        if (efectoActivo != 1)
        {
          break;
        }
      }

      if (efectoActivo != 1)
      {
        break;
      }
    }
  }

  else if (efectoActivo == 2)
  {
    for (int i = 0; i < NUM_LEDS; i++)
    {
      anillo.clear();
      anillo.setPixelColor(i, anillo.Color(255, 255, 0));
      anillo.show();

      delay(tiempoEspera);

      if (digitalRead(PIN_BOTON) == LOW)
      {
        break;
      }
    }

    for (int i = NUM_LEDS - 1; i >= 0; i--)
    {
      anillo.clear();
      anillo.setPixelColor(i, anillo.Color(255, 255, 0));
      anillo.show();

      delay(tiempoEspera);

      if (digitalRead(PIN_BOTON) == LOW)
      {
        break;
      }
    }
  }

  else if (efectoActivo == 3)
  {
    long colorPares = anillo.Color(random(0, 256), random(0, 256), random(0, 256));
    long colorImpares = anillo.Color(random(0, 256), random(0, 256), random(0, 256));

    for (int i = 0; i < NUM_LEDS; i++)
    {
      if (i % 2 == 0)
      {
        anillo.setPixelColor(i, colorPares);
      }
      else
      {
        anillo.setPixelColor(i, anillo.Color(0, 0, 0));
      }
    }

    anillo.show();
    delay(tiempoEspera);

    for (int i = 0; i < NUM_LEDS; i++)
    {
      if (i % 2 != 0)
      {
        anillo.setPixelColor(i, colorImpares);
      }
      else
      {
        anillo.setPixelColor(i, anillo.Color(0, 0, 0));
      }
    }

    anillo.show();
    delay(tiempoEspera);
  }
}
