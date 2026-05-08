int leds[5] = {9, 3, 10, 5, 6};

void setup() {

for(int i = 0; i < 5; i++) {
pinMode(leds[i], OUTPUT);
}
}

void loop() {

// Apagar todos
for(int i = 0; i < 5; i++) {
analogWrite(leds[i], 0);
}

// Efecto cascada
for(int actual = 0; actual < 4; actual++) {

for(int brillo = 0; brillo <= 255; brillo += 5) {

// LED actual se apaga
analogWrite(leds[actual], 255
brillo);
// Siguiente LED se prende
analogWrite(leds[actual + 1], brillo);

delay(20);
}
}

delay(500);
}