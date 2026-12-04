int lanzarDado(int lados) {

  int resultado = random(1, lados + 1);

  return resultado;

}

void setup() {

  Serial.begin(9600);

  randomSeed(analogRead(A0));

  int dado1 = lanzarDado(6);
  int dado2 = lanzarDado(12);
  int dado3 = lanzarDado(20);

  Serial.print("Dado de 6 lados: ");
  Serial.println(dado1);

  Serial.print("Dado de 12 lados: ");
  Serial.println(dado2);

  Serial.print("Dado de 20 lados: ");
  Serial.println(dado3);

}

void loop() {

}