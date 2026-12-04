
#define rojo1 3
#define verde1 4
#define azul1 5

#define rojo2 6
#define verde2 7
#define azul2 8

void setup() {
  pinMode(rojo1, OUTPUT);
  pinMode(verde1, OUTPUT);
  pinMode(azul1, OUTPUT);

  pinMode(rojo2, OUTPUT);
  pinMode(verde2, OUTPUT);
  pinMode(azul2, OUTPUT);
}

void loop() {

  // 1. ROJO en LED 1
  digitalWrite(rojo1, HIGH);
  digitalWrite(verde1, LOW);
  digitalWrite(azul1, LOW);
  delay(1000);

  // 2. CIAN en LED 2
  digitalWrite(rojo1, LOW);
  digitalWrite(verde1, LOW);
  digitalWrite(azul1, LOW);

  digitalWrite(rojo2, LOW);
  digitalWrite(verde2, HIGH);
  digitalWrite(azul2, HIGH);
  delay(1000);

  // 3. VERDE en LED 1
  digitalWrite(rojo2, LOW);
  digitalWrite(verde2, LOW);
  digitalWrite(azul2, LOW);

  digitalWrite(rojo1, LOW);
  digitalWrite(verde1, HIGH);
  digitalWrite(azul1, LOW);
  delay(1000);

  // 4. MAGENTA en LED 2
  digitalWrite(rojo1, LOW);
  digitalWrite(verde1, LOW);
  digitalWrite(azul1, LOW);

  digitalWrite(rojo2, HIGH);
  digitalWrite(verde2, LOW);
  digitalWrite(azul2, HIGH);
  delay(1000);

  // 5. AZUL en LED 1
  digitalWrite(rojo2, LOW);
  digitalWrite(verde2, LOW);
  digitalWrite(azul2, LOW);

  digitalWrite(rojo1, LOW);
  digitalWrite(verde1, LOW);
  digitalWrite(azul1, HIGH);
  delay(1000);

  // 6. BLANCO en LED 2
  digitalWrite(rojo1, LOW);
  digitalWrite(verde1, LOW);
  digitalWrite(azul1, LOW);

  digitalWrite(rojo2, HIGH);
  digitalWrite(verde2, HIGH);
  digitalWrite(azul2, HIGH);
  delay(1000);

  // 7. AMARILLO en LED 1
  digitalWrite(rojo2, LOW);
  digitalWrite(verde2, LOW);
  digitalWrite(azul2, LOW);

  digitalWrite(rojo1, HIGH);
  digitalWrite(verde1, HIGH);
  digitalWrite(azul1, LOW);
  delay(1000);

  // Apagar ambos antes de repetir
  digitalWrite(rojo1, LOW);
  digitalWrite(verde1, LOW);
  digitalWrite(azul1, LOW);
}
