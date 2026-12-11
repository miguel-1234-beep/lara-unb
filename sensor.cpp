/**
 * @file sensor_ultrassonico.ino
 * @brief Mede distâncias utilizando o sensor ultrassônico HC-SR04.
 *
 * Este programa utiliza um Arduino para calcular a distância entre
 * o sensor ultrassônico e um objeto.
 *
 * O sensor envia ondas ultrassônicas e mede o tempo que elas levam
 * para retornar após refletirem em um objeto.
 *
 * A distância calculada é apresentada em centímetros no Monitor Serial.
 *
 * Hardware utilizado:
 * - Arduino UNO
 * - Sensor ultrassônico HC-SR04
 *
 * Conexões:
 * - TRIG: pino digital 9
 * - ECHO: pino digital 10
 * - VCC: 5V
 * - GND: GND
 *
 * Comunicação Serial: 9600 baud.
 */

/**
 * @brief Define o pino responsável pelo envio do pulso ultrassônico.
 */
#define TRIG 9

/**
 * @brief Define o pino responsável por receber o sinal de retorno.
 */
#define ECHO 10

long duracao; // Tempo que o sinal ultrassônico leva para retornar.
float distancia; // Distância calculada em centímetros.

/**
 * @brief Configura os pinos e inicia a comunicação Serial.
 *
 * O pino TRIG é configurado como saída para enviar o sinal.
 * O pino ECHO é configurado como entrada para receber o retorno.
 */
void setup() {
  Serial.begin(9600);

  pinMode(TRIG, OUTPUT);
  pinMode(ECHO, INPUT);
}

/**
 * @brief Executa continuamente a medição de distância.
 *
 * Envia um pulso ultrassônico, calcula o tempo de retorno,
 * converte esse tempo em distância e apresenta o resultado
 * no Monitor Serial.
 */
void loop() {

  // Envia o pulso ultrassônico
  digitalWrite(TRIG, LOW);
  delayMicroseconds(2);

  digitalWrite(TRIG, HIGH);
  delayMicroseconds(10);

  digitalWrite(TRIG, LOW);

  // Recebe o tempo de retorno do sinal
  duracao = pulseIn(ECHO, HIGH);

  // Calcula a distância em centímetros
  distancia = duracao * 0.0343 / 2;

  // Mostra a distância no monitor serial
  Serial.print("Distancia: ");
  Serial.print(distancia);
  Serial.println(" cm");

  delay(500);
}
