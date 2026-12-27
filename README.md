# Estacionamento automatizado com Arduino

Projeto de um estacionamento com 5 vagas. A cancela abre sozinha quando um carro chega, e cada vaga mostra com LEDs se está livre ou ocupada.

## Como funciona

- **Entrada:** quando o sensor detecta um carro, o servo abre a cancela (90°), espera 3 segundos e fecha (0°).
- **Vagas:** cada vaga tem um sensor e dois LEDs. Verde é vaga livre, vermelho é vaga ocupada.

## Componentes

- 1 Arduino Uno
- 1 servo motor (cancela)
- 6 sensores infravermelhos de obstáculo (1 na entrada e 5 nas vagas)
- 5 LEDs verdes e 5 LEDs vermelhos
- 5 resistores de 220 Ω (um por vaga)
- Protoboard e fios

## Ligações

| Parte | Sensor | LED verde | LED vermelho |
|---|---|---|---|
| Vaga 1 | 7 | 5 | 4 |
| Vaga 2 | 6 | 3 | 2 |
| Vaga 3 | A0 | 11 | 12 |
| Vaga 4 | A1 | A3 | A2 |
| Vaga 5 | A4 | 13 | A5 |

Entrada: sensor no pino 8 e servo no pino 9.

## Como usar

1. Monte o circuito seguindo a tabela de ligações.
2. Abra o arquivo `estacionamento-arduino.ino` na Arduino IDE.
3. Selecione a placa Arduino Uno e envie o código.

## Simulação

O circuito foi simulado no Tinkercad. Como o simulador não tem o sensor infravermelho de obstáculo, ele foi representado por chaves deslizantes, que enviam o mesmo sinal.

## Melhorias futuras

- Trocar o `delay()` por `millis()`, para que as vagas continuem sendo atualizadas enquanto a cancela está aberta
- Usar vetores e uma função para não repetir o código de cada vaga
- Mostrar o número de vagas livres em um display

## Tecnologias

C++ (Arduino), biblioteca `Servo.h` e Tinkercad

## Autora

Alícia Rosa de Lima, estudante de Ciência da Computação na UNIRP
