#define rojo1 3
#define verde1 5
#define azul1 6

#define rojo2 9
#define verde2 10
#define azul2 11

#define potenciometro A0

int valor;
int tiempo;

void setup() {

  pinMode(rojo1, OUTPUT);
  pinMode(verde1, OUTPUT);
  pinMode(azul1, OUTPUT);

  pinMode(rojo2, OUTPUT);
  pinMode(verde2, OUTPUT);
  pinMode(azul2, OUTPUT);
}

void loop() {

  valor = analogRead(potenciometro);

  tiempo = map(valor, 0, 1023, 100, 1000);

  analogWrite(rojo1, 255);
  analogWrite(verde1, 0);
  analogWrite(azul1, 255);


  analogWrite(rojo2, 255);
  analogWrite(verde2, 255);
  analogWrite(azul2, 0);

  delay(tiempo);


  analogWrite(rojo1, 0);
  analogWrite(verde1, 0);
  analogWrite(azul1, 0);

  analogWrite(rojo2, 0);
  analogWrite(verde2, 0);
  analogWrite(azul2, 0);

  delay(tiempo);
}