#define TRIG 9 #define ECHO 10

long duracao; float distancia;

void setup() { Serial.begin(9600);

pinMode(TRIG, OUTPUT); pinMode(ECHO, INPUT); }

void loop() {

// Envia o pulso ultrassônico digitalWrite(TRIG, LOW); delayMicroseconds(2);

digitalWrite(TRIG, HIGH); delayMicroseconds(10);

digitalWrite(TRIG, LOW);

// Recebe o tempo de retorno do sinal duracao = pulseIn(ECHO, HIGH);

// Calcula a distância em centímetros distancia = duracao * 0.0343 / 2;

// Mostra a distância no monitor serial Serial.print("Distancia: "); Serial.print(distancia); Serial.println(" cm");

delay(500); }
