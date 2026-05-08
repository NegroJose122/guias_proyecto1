// Pines de los LEDs
int led1 = 6;
int led2 = 5;
int led3 = 3;

// Pin del botón
int boton = 2;

int estadoBoton = 0;
int ultimoEstado = 0;

int ledActivo = 0;

void setup() {

pinMode(led1, OUTPUT);
pinMode(led2, OUTPUT);
pinMode(led3, OUTPUT);

pinMode(boton, INPUT);

// Todos apagados
digitalWrite(led1, LOW);
digitalWrite(led2, LOW);
digitalWrite(led3, LOW);
}

void loop() {

estadoBoton = digitalRead(boton);

// Detecta la pulsación
if (estadoBoton == HIGH && ultimoEstado == LOW) {

ledActivo++;

// Vuelve al primero después del tercero
if (ledActivo > 3) {
ledActivo = 1;
}

// Apaga todos
digitalWrite(led1, LOW);
digitalWrite(led2, LOW);
digitalWrite(led3, LOW);

// Prende solo uno
if (ledActivo == 1) {
digitalWrite(led1, HIGH);
}

if (ledActivo == 2) {
digitalWrite(led2, HIGH);
}

if (ledActivo == 3) {
digitalWrite(led3, HIGH);
}

delay(200); // anti rebote
}

ultimoEstado = estadoBoton;
}
