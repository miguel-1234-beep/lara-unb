Sistema de Medição de Distância com Sensor Ultrassônico

Este projeto utiliza um Arduino UNO e um sensor ultrassônico HC-SR04 para medir a distância entre o sensor e objetos próximos. O sistema calcula a distância em centímetros e apresenta os resultados no Monitor Serial da IDE Arduino.

Informação	Descrição
Responsável miguel
Situação	incompleto 
Hardware	Arduino UNO e sensor ultrassônico HC-SR04
Como instalar
Instale a IDE Arduino.
Conecte o Arduino UNO ao computador usando um cabo USB.
Conecte o sensor HC-SR04 ao Arduino conforme a tabela de pinos.
Abra a IDE Arduino.
Crie um novo projeto e copie o código do sistema.
Selecione a placa Arduino UNO em Ferramentas > Placa.
Selecione a porta correspondente em Ferramentas > Porta.
Como rodar
Abra o código na IDE Arduino.
Clique em Carregar para enviar o programa ao Arduino.
Aguarde a compilação e o envio do código.
Abra o Monitor Serial.
Configure a velocidade para 9600 baud.

O sistema exibirá continuamente a distância medida pelo sensor, em centímetros.

Exemplo de saída:

text
Distancia: 15.32 cm
Distancia: 15.28 cm
Distancia: 20.45 cm
Distancia: 35.10 cm


As medições são atualizadas a cada 500 milissegundos.

Estrutura
Pasta ou arquivo	O que tem
sensor Código principal do Arduino.
Hardware e interfaces
Componente ou interface	Pino ou configuração
Arduino UNO	Placa principal
Sensor ultrassônico HC-SR04	Sensor de distância
VCC	5V
GND	GND
TRIG	Pino digital 9
ECHO	Pino digital 10
Monitor Serial	9600 baud
Intervalo entre medições	500 ms
Unidade de distância	Centímetros
Como contribuir

Consulte as orientações de contribuição do LARA:

https://github.com/lara-unb/.github/blob/main/CONTRIBUTING.md

Licença
 licença
