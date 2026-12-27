#include <Servo.h>

// --- CANCELA DE ENTRADA ---
const int pinoSensorEntrada = 8;
const int pinoServoCancela  = 9;

// --- VAGA 1 ---
const int pinoSensorVaga1 = 7;
const int pinoLedVerde1   = 5;
const int pinoLedVermelho1 = 4;

// --- VAGA 2 ---
const int pinoSensorVaga2 = 6;
const int pinoLedVerde2   = 3;
const int pinoLedVermelho2 = 2;

// --- VAGA 3 ---
const int pinoSensorVaga3 = A0;
const int pinoLedVerde3   = 11;
const int pinoLedVermelho3 = 12;

// --- VAGA 4 ---
const int pinoSensorVaga4 = A1;
const int pinoLedVerde4   = A3;
const int pinoLedVermelho4 = A2;

// --- VAGA 5 ---
const int pinoSensorVaga5 = A4;
const int pinoLedVerde5   = 13;
const int pinoLedVermelho5 = A5;

Servo cancela;

void setup() {
  pinMode(pinoSensorEntrada, INPUT);
  cancela.attach(pinoServoCancela);
  cancela.write(0); // Cancela começa fechada

  // Configuração dos pinos das Vagas (1 a 5)
  int sensores[] = {pinoSensorVaga1, pinoSensorVaga2, pinoSensorVaga3, pinoSensorVaga4, pinoSensorVaga5};
  int ledsVerdes[] = {pinoLedVerde1, pinoLedVerde2, pinoLedVerde3, pinoLedVerde4, pinoLedVerde5};
  int ledsVermelhos[] = {pinoLedVermelho1, pinoLedVermelho2, pinoLedVermelho3, pinoLedVermelho4, pinoLedVermelho5};

  for (int i = 0; i < 5; i++) {
    pinMode(sensores[i], INPUT);
    pinMode(ledsVerdes[i], OUTPUT);
    pinMode(ledsVermelhos[i], OUTPUT);

    // Estado inicial: todas as vagas livres
    digitalWrite(ledsVerdes[i], HIGH);
    digitalWrite(ledsVermelhos[i], LOW);
  }
}

void loop() {
  // ==========================================
  // 1. LÓGICA DE MONITORAMENTO DAS VAGAS
  // ==========================================

  // Vaga 1
  if (digitalRead(pinoSensorVaga1) == LOW) {
    digitalWrite(pinoLedVerde1, LOW); digitalWrite(pinoLedVermelho1, HIGH);
  } else {
    digitalWrite(pinoLedVerde1, HIGH); digitalWrite(pinoLedVermelho1, LOW);
  }

  // Vaga 2
  if (digitalRead(pinoSensorVaga2) == LOW) {
    digitalWrite(pinoLedVerde2, LOW); digitalWrite(pinoLedVermelho2, HIGH);
  } else {
    digitalWrite(pinoLedVerde2, HIGH); digitalWrite(pinoLedVermelho2, LOW);
  }

  // Vaga 3
  if (digitalRead(pinoSensorVaga3) == LOW) {
    digitalWrite(pinoLedVerde3, LOW); digitalWrite(pinoLedVermelho3, HIGH);
  } else {
    digitalWrite(pinoLedVerde3, HIGH); digitalWrite(pinoLedVermelho3, LOW);
  }

  // Vaga 4
  if (digitalRead(pinoSensorVaga4) == LOW) {
    digitalWrite(pinoLedVerde4, LOW); digitalWrite(pinoLedVermelho4, HIGH);
  } else {
    digitalWrite(pinoLedVerde4, HIGH); digitalWrite(pinoLedVermelho4, LOW);
  }

  // Vaga 5
  if (digitalRead(pinoSensorVaga5) == LOW) {
    digitalWrite(pinoLedVerde5, LOW); digitalWrite(pinoLedVermelho5, HIGH);
  } else {
    digitalWrite(pinoLedVerde5, HIGH); digitalWrite(pinoLedVermelho5, LOW);
  }

  // ==========================================
  // 2. LÓGICA DA CANCELA DE ENTRADA
  // ==========================================
  int carroNaEntrada = digitalRead(pinoSensorEntrada);

  if (carroNaEntrada == LOW) {
    cancela.write(90); // Abre a cancela
    delay(3000);       // Aguarda o carro passar
    cancela.write(0);  // Fecha a cancela

    // Aguarda o carro sair da frente do sensor de entrada
    while (digitalRead(pinoSensorEntrada) == LOW) {
      delay(100);
    }
    delay(500);
  }
}
