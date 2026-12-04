#define led 9
#define potenciometro A0

int valor;
int tiempo;

void setup() {
  pinMode(led, OUTPUT);
}

void loop() {

  valor = analogRead(potenciometro);
  tiempo = map(valor, 0, 1023, 0, 10000);

  digitalWrite(led, HIGH);
  delay(tiempo);

  valor = analogRead(potenciometro);
  tiempo = map(valor, 0, 1023, 0, 10000);

  digitalWrite(led, LOW);
  delay(tiempo);
}
