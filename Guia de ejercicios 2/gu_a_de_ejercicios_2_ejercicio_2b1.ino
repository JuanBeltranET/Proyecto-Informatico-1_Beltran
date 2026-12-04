#define trig 9
#define echo 10

float distancia() {

  digitalWrite(trig, LOW);
  delayMicroseconds(2);

  digitalWrite(trig, HIGH);
  delayMicroseconds(10);

  digitalWrite(trig, LOW);

  long tiempo = pulseIn(echo, HIGH);

  float dist = tiempo * 0.034 / 2;

  return dist;

}

void setup() {

  Serial.begin(9600);

  pinMode(trig, OUTPUT);
  pinMode(echo, INPUT);

}

void loop() {

  float resultado = distancia();

  Serial.print("Distancia: ");
  Serial.print(resultado);
  Serial.println(" cm");

  delay(500);

}