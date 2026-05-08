int rojo = 11;
int verde = 10;
int azul = 9;

void setup() {

pinMode(rojo, OUTPUT);
pinMode(verde, OUTPUT);
pinMode(azul, OUTPUT);
}

void loop() {

// ===== TONOS DE CIAN =====

analogWrite(rojo, 0);
analogWrite(verde, 80);
analogWrite(azul, 80);
delay(300);

analogWrite(rojo, 0);
analogWrite(verde, 150);
analogWrite(azul, 150);
delay(300);

analogWrite(rojo, 0);
analogWrite(verde, 255);
analogWrite(azul, 255);
delay(300);


// ===== TONOS DE ROJO =====

analogWrite(rojo, 80);
analogWrite(verde, 0);
analogWrite(azul, 0);
delay(300);

analogWrite(rojo, 150);
analogWrite(verde, 0);
analogWrite(azul, 0);
delay(300);

analogWrite(rojo, 255);
analogWrite(verde, 0);
analogWrite(azul, 0);
delay(300);


// ===== TONOS DE AMARILLO =====

analogWrite(rojo, 80);
analogWrite(verde, 80);
analogWrite(azul, 0);
delay(300);

analogWrite(rojo, 150);
analogWrite(verde, 150);
analogWrite(azul, 0);
delay(300);

analogWrite(rojo, 255);
analogWrite(verde, 255);
analogWrite(azul, 0);
delay(300);
}