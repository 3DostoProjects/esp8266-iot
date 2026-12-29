# Servidor web: 3 LEDs e sensor de luz

O NodeMCU recebe comandos pela rede, liga LEDs e devolve o estado e a leitura de luz.

## Objetivo

Controlar saídas e ler um sensor pelo navegador ou por um aplicativo do App Inventor.

## Material

- NodeMCU ESP-12E
- 3 LEDs com resistores
- LDR com resistor

## Ligações

| Componente | Pino |
| --- | --- |
| LED 1, 2 e 3 | D5, D6 e D7 (GPIO 14, 12 e 13) |
| LDR | A0 |

## Bibliotecas

Não precisa instalar bibliotecas além das que já vêm com a placa.

## Como usar

1. Copie config.example.h para config.h e preencha com o seu Wi-Fi.
2. Ajuste o IP fixo no código para a faixa da sua rede.
3. Abra a pasta do código na Arduino IDE, escolha a placa e a porta e clique em Carregar.
4. No navegador, abra http://IP_DA_PLACA/led1, /led2, /led3 ou /todos.

## Observações

Resposta em texto: l1on,l2of,l3on,1.25 (estado de cada LED e tensão do LDR em volts).

---

**Dostoiewsky Carvalho** | [DostoLab Tecnologia LTDA](https://dostolab.com.br)
