#define sensorTemp A0
#define sensorPIR 7
#define ventilador 9
#define lampara 6

int lecturaTemp;
float temperatura;
int movimiento;
int velocidad;

void setup() {
  pinMode(sensorPIR, INPUT);
  pinMode(ventilador, OUTPUT);
  pinMode(lampara, OUTPUT);
  Serial.begin(9600);
}

void loop() {
  lecturaTemp = analogRead(sensorTemp);
  
  temperatura = (lecturaTemp * 5.0 / 1024.0) * 100.0 - 50.0;
  
  movimiento = digitalRead(sensorPIR);

  if (temperatura >= 50.0) {
    analogWrite(ventilador, 255);
    if (movimiento == HIGH) digitalWrite(lampara, HIGH);
    else digitalWrite(lampara, LOW);
  } 
  else if (movimiento == HIGH && temperatura < 50.0) {
    digitalWrite(lampara, HIGH);
    
    if (temperatura <= 15.0) {
      velocidad = 50;
    } else {
      velocidad = map((int)temperatura, 15, 50, 50, 255);
    }
    
    analogWrite(ventilador, velocidad);
  } 
  else {
    analogWrite(ventilador, 0);
    digitalWrite(lampara, LOW);
  }

  Serial.print("Temperatura: ");
  Serial.print(temperatura);
  Serial.print("°C | PIR: ");
  Serial.print(movimiento);
  Serial.print(" | PWM: ");
  Serial.println(velocidad);

  delay(500);
}