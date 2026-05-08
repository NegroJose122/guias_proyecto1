int boton = 2;

int leds[] = {3,4,5,6,7,8,9,10,11,12};

int cantidad = 10;

void setup() {

pinMode(boton, INPUT);

// Configurar LEDs
for(int i = 0; i < cantidad; i++) {
pinMode(leds[i], OUTPUT);
}
}

void loop() {

// Recorre todos los LEDs
for(int i = 0; i < cantidad; i++) {

// Si el botón está apretado, espera
while(digitalRead(boton) == HIGH) {
// pausa la secuencia
}

// Apaga todos
for(int j = 0; j < cantidad; j++) {
digitalWrite(leds[j], LOW);
}

// Prende solo uno
digitalWrite(leds[i], HIGH);

delay(200);
}
}