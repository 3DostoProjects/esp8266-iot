# Nível da caixa d'água no Adafruit IO

Mede o volume de uma caixa de 500 litros e envia para um painel na internet.

## Objetivo

Acompanhar o nível da água de qualquer lugar, por MQTT.

## Material

- NodeMCU ESP-12E (ESP8266)
- Sensor ultrassônico HC-SR04

## Ligações

| Componente | Pino |
| --- | --- |
| HC-SR04 Trigger | D1 (GPIO 5) |
| HC-SR04 Echo | D2 (GPIO 4), com divisor de tensão para 3,3 V |

## Bibliotecas

As bibliotecas não acompanham o projeto. Instale pelos links oficiais:

- [Adafruit MQTT](https://github.com/adafruit/Adafruit_MQTT_Library)

## Como usar

1. Crie uma conta no Adafruit IO e um feed chamado volume.
2. Copie config.example.h para config.h e preencha.
3. Ajuste as alturas da sua caixa no código (140 mm cheia, 720 mm vazia).
4. Abra a pasta do código na Arduino IDE, escolha a placa e a porta e clique em Carregar.

## Observações

A conta gratuita aceita até 30 envios por minuto. O código envia um a cada 3 segundos.

---

**Dostoiewsky Carvalho** | [DostoLab Tecnologia LTDA](https://dostolab.com.br)
