#define buzzer 8
#define potenciometro A0

int valor;
int frecuencia;

void setup() {

  pinMode(buzzer, OUTPUT);
}

void loop() {

  valor = analogRead(potenciometro);

  frecuencia = map(valor, 0, 1023, 100, 2000);

  tone(buzzer, frecuencia);

  delay(20);
}