#include <LiquidCrystal.h>

LiquidCrystal lcd(12, 11, 5, 4, 3, 2);

void bienvenida() {

  lcd.clear();

  lcd.setCursor(0, 0);
  lcd.print("Bienvenido!");

  lcd.setCursor(0, 1);
  lcd.print("Al juego");

}

void inicioJuego() {

  lcd.clear();

  lcd.setCursor(0, 0);
  lcd.print("Iniciando...");

}

void finJuego() {

  lcd.clear();

  lcd.setCursor(0, 0);
  lcd.print("Fin del juego");

}

void puntuacion() {

  int puntos = random(10, 101);

  lcd.clear();

  lcd.setCursor(0, 0);
  lcd.print("Puntuacion:");

  lcd.setCursor(0, 1);
  lcd.print(puntos);

}

void setup() {

  lcd.begin(16, 2);

  randomSeed(analogRead(A0));

  bienvenida();
  delay(2000);

  inicioJuego();
  delay(2000);

  puntuacion();
  delay(2000);

  finJuego();

}

void loop() {

}