// Contador de pecas com sensor indutivo (Arduino Uno)
// Sensor NPN: sinal no pino 2 (interrupcao), LED no pino 13.

const int PINO_SENSOR = 2;
const int PINO_LED = 13;
const unsigned long DEBOUNCE_MS = 50;

volatile unsigned long totalPecas = 0;
volatile unsigned long ultimoPulso = 0;

void contouPeca() {
  unsigned long agora = millis();
  if (agora - ultimoPulso >= DEBOUNCE_MS) {
    totalPecas++;
    ultimoPulso = agora;
  }
}

void setup() {
  pinMode(PINO_SENSOR, INPUT_PULLUP);
  pinMode(PINO_LED, OUTPUT);
  Serial.begin(9600);
  attachInterrupt(digitalPinToInterrupt(PINO_SENSOR), contouPeca, FALLING);
  Serial.println("Contador pronto. Passe uma peca metalica no sensor.");
}

void loop() {
  static unsigned long ultimoTotal = 0;
  if (totalPecas != ultimoTotal) {
    ultimoTotal = totalPecas;
    digitalWrite(PINO_LED, HIGH);
    Serial.print("Pecas contadas: ");
    Serial.println(ultimoTotal);
    delay(120);
    digitalWrite(PINO_LED, LOW);
  }
}
