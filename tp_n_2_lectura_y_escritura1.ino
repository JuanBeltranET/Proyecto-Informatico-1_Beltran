int ledR = 3;
int ledG = 5;
int ledB = 6;

int buzzer = 8;
int boton = 7;

int potTiempo = A0;
int potR = A1;
int potG = A2;
int potB = A3;

bool secuenciaActiva = true;
bool estadoAnteriorBoton = HIGH;

void setup()
{
    pinMode(ledR, OUTPUT);
    pinMode(ledG, OUTPUT);
    pinMode(ledB, OUTPUT);

    pinMode(buzzer, OUTPUT);
    pinMode(boton, INPUT_PULLUP);

    Serial.begin(9600);
}

void loop()
{
    bool estadoActual = digitalRead(boton);

    if (estadoActual == LOW && estadoAnteriorBoton == HIGH)
    {
        secuenciaActiva = !secuenciaActiva;
        delay(50);
    }

    estadoAnteriorBoton = estadoActual;

    int lecturaTiempo = analogRead(potTiempo);
    int lecturaR = analogRead(potR);
    int lecturaG = analogRead(potG);
    int lecturaB = analogRead(potB);

    int tiempo = (lecturaTiempo * 3000) / 1023;

    int valorR = (lecturaR * 255) / 1023;
    int valorG = (lecturaG * 255) / 1023;
    int valorB = (lecturaB * 255) / 1023;

    Serial.print("Tiempo: ");
    Serial.println(tiempo / 1000.0);

    Serial.print("R:");
    Serial.println(valorR);

    Serial.print("G:");
    Serial.println(valorG);

    Serial.print("B:");
    Serial.println(valorB);

    Serial.println("----------------");

    if (secuenciaActiva)
    {
        // encender el led RGB
        analogWrite(ledR, valorR);
        analogWrite(ledG, valorG);
        analogWrite(ledB, valorB);

        delay(tiempo);

        // emitir sonido
        digitalWrite(buzzer, HIGH);
        delay(100);
        digitalWrite(buzzer, LOW);

        // para parpadear 4 veces
        for (int i = 0; i < 4; i++)
        {
            analogWrite(ledR, valorR);
            analogWrite(ledG, valorG);
            analogWrite(ledB, valorB);

            delay(100);

            // Apagar el led
            analogWrite(ledR, 0);
            analogWrite(ledG, 0);
            analogWrite(ledB, 0);

            delay(100);
        }
    }
    else
    {
        // Apagar el led RGB
        analogWrite(ledR, 0);
        analogWrite(ledG, 0);
        analogWrite(ledB, 0);
    }
}
