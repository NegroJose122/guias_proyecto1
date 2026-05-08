void setup()
{
// Configuramos los 10 pines como salida
pinMode(2, OUTPUT); // LED 1 (Impar)
pinMode(3, OUTPUT); // LED 2 (Par)
pinMode(4, OUTPUT); // LED 3 (Impar)
pinMode(5, OUTPUT); // LED 4 (Par)
pinMode(6, OUTPUT); // LED 5 (Impar)
pinMode(7, OUTPUT); // LED 6 (Par)
pinMode(8, OUTPUT); // LED 7 (Impar)
pinMode(9, OUTPUT); // LED 8 (Par)
pinMode(10, OUTPUT); // LED 9 (Impar)
pinMode(11, OUTPUT); // LED 10 (Par)
}

void loop()
{
// -
//PASO 1: Prender IMPARES y apagar PARES ---
digitalWrite(2, HIGH); // Impar
digitalWrite(4, HIGH); // Impar
digitalWrite(6, HIGH); // Impar
digitalWrite(8, HIGH); // Impar
digitalWrite(10, HIGH); // Impar

digitalWrite(3, LOW); // Par
digitalWrite(5, LOW); // Par
digitalWrite(7, LOW); // Par
digitalWrite(9, LOW); // Par
digitalWrite(11, LOW); // Par

delay(1000); // Se quedan así 1 segundo
// -
//PASO 2: Apagar IMPARES y prender PARES ---
digitalWrite(2, LOW); // Impar
digitalWrite(4, LOW); // Impar
digitalWrite(6, LOW); // Impar
digitalWrite(8, LOW); // Impar
digitalWrite(10, LOW); // Impar

digitalWrite(3, HIGH); // Par
digitalWrite(5, HIGH); // Par
digitalWrite(7, HIGH); // Par
digitalWrite(9, HIGH); // Par
digitalWrite(11, HIGH); // Par

delay(1000); // Se quedan así 1 segundo
}