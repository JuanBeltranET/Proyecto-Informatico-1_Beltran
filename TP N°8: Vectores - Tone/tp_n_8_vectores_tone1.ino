
#define BUZZER_PIN 8

// Tempo
const int TEMPO = 110;

// Notas musicales
#define NOTE_C4 262
#define NOTE_D4 294
#define NOTE_E4 330
#define NOTE_F4 349
#define NOTE_G4 392
#define NOTE_A4 440
#define NOTE_B4 494
#define NOTE_C5 523
#define NOTE_D5 587

// Vector de notas
const int notas[] = {NOTE_C4, NOTE_E4, NOTE_G4, NOTE_E4, NOTE_F4, NOTE_A4, NOTE_G4, NOTE_E4, NOTE_C4, NOTE_D4, NOTE_E4, NOTE_G4, NOTE_A4, NOTE_G4, NOTE_E4, NOTE_D4, NOTE_C4, NOTE_E4, NOTE_G4, NOTE_C5, NOTE_B4, NOTE_A4, NOTE_G4, NOTE_E4, NOTE_F4, NOTE_A4, NOTE_C5, NOTE_A4, NOTE_G4, NOTE_E4, NOTE_D4, NOTE_C4};

// Vector de figuras
const int figuras[] = {8, 8, 16, 16, 8, 8, 8, 8, 16, 16, 8, 8, 8, 8, 16, 16, 8, 8, 8, 8, 16, 16, 8, 8, 8, 8, 16, 16, 8, 8, 8, 8};

const int cantidadNotas = sizeof(notas) / sizeof(notas[0]);

void setup() {
  pinMode(BUZZER_PIN, OUTPUT);
}

void loop() {

  for (int i = 0; i < cantidadNotas; i++) {

    int cuadritos = 0;

    // Convertir figuras a cuadritos
    if (figuras[i] == 2 || figuras[i] == -2) {
      cuadritos = 32;
    }
    else if (figuras[i] == 4 || figuras[i] == -4) {
      cuadritos = 16;
    }
    else if (figuras[i] == 8 || figuras[i] == -8) {
      cuadritos = 8;
    }
    else if (figuras[i] == 16 || figuras[i] == -16) {
      cuadritos = 4;
    }
    else if (figuras[i] == 32 || figuras[i] == -32) {
      cuadritos = 2;
    }
    else if (figuras[i] == 64 || figuras[i] == -64) {
      cuadritos = 1;
    }

    // Calcular duracion
    int duracion = (60000L / TEMPO) * cuadritos / 8;

    // Reproducir nota o silencio
    if (notas[i] == 0 || figuras[i] < 0) {
      noTone(BUZZER_PIN);
      delay(duracion);
    }
    else {
      tone(BUZZER_PIN, notas[i]);
      delay(duracion);
      noTone(BUZZER_PIN);
    }
  }

  // Pausa de 3 segundos
  noTone(BUZZER_PIN);
  delay(3000);
}
