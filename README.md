# Contador de peças com sensor indutivo

Sketch de Arduino que conta peças metálicas passando na frente de um sensor indutivo, igual ao usado em esteira para conferir produção.

## Ligação
- Sensor indutivo NPN: fio marrom no 5V (ou 12/24V com fonte externa e divisor), azul no GND, preto (sinal) no pino 2 do Arduino.
- LED no pino 13 acende a cada peça contada.

## Como funciona
- O sinal do sensor gera uma interrupção no pino 2.
- Um filtro de tempo (debounce de 50 ms) evita contar a mesma peça duas vezes por vibração.
- A contagem aparece no Monitor Serial.

Projeto de estudo de sensores industriais e Arduino.
