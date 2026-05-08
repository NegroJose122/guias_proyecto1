int rojo = 11;
int verde = 10;
int azul = 9;

int potR = A0;
int potG = A1;
int potB = A2;

void setup() {

pinMode(rojo, OUTPUT);
pinMode(verde, OUTPUT);
pinMode(azul, OUTPUT);
}

void loop() {

// Leer potenciómetros
int valorR = analogRead(potR);
int valorG = analogRead(potG);
int valorB = analogRead(potB);

// Convertir de 0-1023 a 0-255
valorR = map(valorR, 0, 1023, 0, 255);
valorG = map(valorG, 0, 1023, 0, 255);
valorB = map(valorB, 0, 1023, 0, 255);

// Cambiar intensidad del RGB
analogWrite(rojo, valorR);
analogWrite(verde, valorG);
analogWrite(azul, valorB);

delay(10);
}