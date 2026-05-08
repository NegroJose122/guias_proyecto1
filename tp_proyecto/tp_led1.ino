// Variables para organizar los pines usados (No declarativas/globales)
int led1[] = {11, 10, 9};  // LED 1: R en pin 11, G en 10, B en 9
int led2[] = {8, 7, 6};    // LED 2: R en pin 8, G en 7, B en 6
int led3[] = {5, 4, 3};    // LED 3: R en pin 5, G en 4, B en 3
int buzzer = 13;           // Zumbador en pin 13

void setup() {
  for (int i = 0; i < 3; i++) {
    pinMode(led1[i], OUTPUT);
    pinMode(led2[i], OUTPUT);
    pinMode(led3[i], OUTPUT);
  }
  pinMode(buzzer, OUTPUT);
}

void loop() {
  // 1. LED 1: Rojo fuerte (Analógico)
  analogWrite(led1[0], 255); 
  delay(1000);
  apagarTodo();
  hacerZumbido();
  parpadeoNaranjaExtra();

  // 2. LED 2: Magenta (Digital) -> Rojo + Azul
  digitalWrite(led2[0], HIGH); 
  digitalWrite(led2[2], HIGH); 
  delay(1000);
  apagarTodo();
  hacerZumbido();
  parpadeoNaranjaExtra();

  // 3. LED 3: Cian tenue (Analógico) -> Verde + Azul bajos
  analogWrite(led3[1], 40); 
  analogWrite(led3[2], 40); 
  delay(1000);
  apagarTodo();
  hacerZumbido();
  parpadeoNaranjaExtra();
}

// --- FUNCIONES DE SOPORTE ---

void apagarTodo() {
  for (int i = 0; i < 3; i++) {
    digitalWrite(led1[i], LOW);
    digitalWrite(led2[i], LOW);
    digitalWrite(led3[i], LOW);
  }
}

void hacerZumbido() {
  // Zumbido analógico de 90ms
  analogWrite(buzzer, 120);
  delay(90);
  digitalWrite(buzzer, LOW);
}

void parpadeoNaranjaExtra() {
  for (int i = 0; i < 4; i++) {
    // Color Naranja (Rojo 255 + Verde ~50)
    analogWrite(led1[0], 255); analogWrite(led1[1], 60);
    analogWrite(led2[0], 255); analogWrite(led2[1], 60);
    analogWrite(led3[0], 255); analogWrite(led3[1], 60);
    delay(50);
    apagarTodo();
    delay(50);
  }
}
