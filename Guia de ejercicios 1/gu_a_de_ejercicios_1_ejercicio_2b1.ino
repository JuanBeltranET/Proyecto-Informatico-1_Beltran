#define led1 2
#define led2 3
#define led3 4
#define led4 5
#define led5 6
#define led6 7
#define led7 8
#define led8 9

int intensidad1 = 0;
int intensidad2 = 36;
int intensidad3 = 73;
int intensidad4 = 109;
int intensidad5 = 146;
int intensidad6 = 182;
int intensidad7 = 219;
int intensidad8 = 255;

void setup() {

  pinMode(led1, OUTPUT);
  pinMode(led2, OUTPUT);
  pinMode(led3, OUTPUT);
  pinMode(led4, OUTPUT);
  pinMode(led5, OUTPUT);
  pinMode(led6, OUTPUT);
  pinMode(led7, OUTPUT);
  pinMode(led8, OUTPUT);
}

void loop() {

  for (int i = 0; i < 255; i++) {

    digitalWrite(led1, i < intensidad1);
    digitalWrite(led2, i < intensidad2);
    digitalWrite(led3, i < intensidad3);
    digitalWrite(led4, i < intensidad4);
    digitalWrite(led5, i < intensidad5);
    digitalWrite(led6, i < intensidad6);
    digitalWrite(led7, i < intensidad7);
    digitalWrite(led8, i < intensidad8);

    delay(1000);
  }
}