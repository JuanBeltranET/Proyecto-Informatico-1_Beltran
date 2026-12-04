bool esMultiplo(int numero1, int numero2) {

  if (numero2 == 0) {

    return false;

  }

  if (numero1 % numero2 == 0) {

    return true;

  }
  else {

    return false;

  }

}

void setup() {

  Serial.begin(9600);

  if (esMultiplo(20, 5)) {

    Serial.println("Es multiplo");

  }
  else {

    Serial.println("No es multiplo");

  }

}

void loop() {

}