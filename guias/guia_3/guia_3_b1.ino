int rojo = 6;
int verde = 5;
int azul = 3;

int pot = A0;
int boton = 9;

bool encendido = false;

int ultimoEstado = LOW;

void setup() {

pinMode(rojo, OUTPUT);
pinMode(verde, OUTPUT);
pinMode(azul, OUTPUT);

pinMode(boton, INPUT);
}

void loop() {

int estadoBoton = digitalRead(boton);

// Detecta pulsación
if(estadoBoton == HIGH && ultimoEstado == LOW) {

encendido = !encendido;

delay(200);
}

ultimoEstado = estadoBoton;

// Si está apagado
if(!encendido) {

analogWrite(rojo, 0);
analogWrite(verde, 0);
analogWrite(azul, 0);

return;
}

// Leer potenciómetro
int valor = analogRead(pot);

// Variables RGB
int r = 0;
int g = 0;
int b = 0;

// ===== RANGO 1 =====
// ROJO -> VERDE
if(valor < 341) {

r = map(valor, 0, 340, 255, 0);
g = map(valor, 0, 340, 0, 255);
b = 0;
}

// ===== RANGO 2 =====
// VERDE -> AZUL
else if(valor < 682) {

r = 0;
g = map(valor, 341, 681, 255, 0);
b = map(valor, 341, 681, 0, 255);
}

// ===== RANGO 3 =====
// AZUL -> ROJO
else {

r = map(valor, 682, 1023, 0, 255);
g = 0;
b = map(valor, 682, 1023, 255, 0);
}

// Aplicar colores
analogWrite(rojo, r);
analogWrite(verde, g);
analogWrite(azul, b);

delay(10);
}