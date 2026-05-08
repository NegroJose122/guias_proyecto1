// Pines del LED RGB
int rojo = 6;
int verde = 5;
int azul = 3;

// Botón
int boton = 2;

int estadoBoton = 0;
int ultimoEstado = 0;

int colorActual = 0;

void setup() {

pinMode(rojo, OUTPUT);
pinMode(verde, OUTPUT);
pinMode(azul, OUTPUT);

pinMode(boton, INPUT);

apagarTodo();
}

void loop() {

estadoBoton = digitalRead(boton);

// Detecta pulsación
if (estadoBoton == HIGH && ultimoEstado == LOW) {

colorActual++;

if (colorActual > 7) {
colorActual = 1;
}

cambiarColor(colorActual);

delay(200); // anti rebote
}

ultimoEstado = estadoBoton;
}

void cambiarColor(int color) {

apagarTodo();

switch(color) {

case 1: // Rojo
digitalWrite(rojo, HIGH);
break;

case 2: // Cian
digitalWrite(verde, HIGH);
digitalWrite(azul, HIGH);
break;

case 3: // Verde
digitalWrite(verde, HIGH);
break;

case 4: // Magenta
digitalWrite(rojo, HIGH);
digitalWrite(azul, HIGH);
break;

case 5: // Azul
digitalWrite(azul, HIGH);
break;

case 6: // Blanco
digitalWrite(rojo, HIGH);
digitalWrite(verde, HIGH);
digitalWrite(azul, HIGH);
break;

case 7: // Amarillo
digitalWrite(rojo, HIGH);
digitalWrite(verde, HIGH);
break;
}
}

void apagarTodo() {

digitalWrite(rojo, LOW);
digitalWrite(verde, LOW);
digitalWrite(azul, LOW);
}