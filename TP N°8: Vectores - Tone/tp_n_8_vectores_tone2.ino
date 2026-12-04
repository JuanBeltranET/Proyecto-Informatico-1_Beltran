
#define BUZZER_PIN 8

// Tempo
const int TEMPO = 110;

// Notas musicales
#define NOTE_C3 131
#define NOTE_D3 147
#define NOTE_E3 165
#define NOTE_F3 175
#define NOTE_G3 196
#define NOTE_A3 220
#define NOTE_B3 247
#define NOTE_C4 262
#define NOTE_D4 294
#define NOTE_E4 330
#define NOTE_G4 392

// Vector de notas
const int notas[] = {NOTE_C3, NOTE_C3, NOTE_E3, NOTE_G3, NOTE_C3, NOTE_C3, NOTE_F3, NOTE_A3, NOTE_F3, NOTE_F3, NOTE_G3, NOTE_B3, NOTE_E3, NOTE_E3, NOTE_G3, NOTE_C4, NOTE_C3, NOTE_C3, NOTE_E3, NOTE_G3, NOTE_A3, NOTE_A3, NOTE_F3, NOTE_C4, NOTE_D3, NOTE_D3, NOTE_F3, NOTE_A3, NOTE_G3, NOTE_G3, NOTE_C3, NOTE_C3};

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
