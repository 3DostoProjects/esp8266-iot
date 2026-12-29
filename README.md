# Projetos IoT com ESP8266

Estudos e projetos de Wi-Fi com NodeMCU e ESP-01, com os códigos comentados linha a linha.

Material aberto e gratuito para consulta, estudo e download. É a minha forma de retribuir o que aprendi com a comunidade open source.

## Projetos

| Projeto | O que faz |
| --- | --- |
| [Nível da caixa d'água no Adafruit IO](nivel-caixa-dagua-adafruit-io/) | Mede o volume de uma caixa de 500 litros e envia para um painel na internet. |
| [Servidor web: 3 LEDs e sensor de luz](servidor-web-leds-e-luz/) | O NodeMCU recebe comandos pela rede, liga LEDs e devolve o estado e a leitura de luz. |
| [Access point comentado](access-point-comentado/) | A placa cria a própria rede Wi-Fi e responde a comandos. |
| [Conexão Wi-Fi comentada](wifi-station-comentado/) | A placa entra na sua rede e funciona como servidor web simples. |
| [Envio de sensor para o Blynk](blynk-envio-de-sensor/) | Envia a leitura de um sensor para o celular em intervalos fixos. |
| [Relé com ESP-01 pelo Blynk](rele-esp01-blynk/) | Liga e desliga um relé pelo celular com o menor módulo da família. |
| [Pisca LED com millis](pisca-led-com-millis/) | Pisca o LED da placa e escreve o estado na serial, sem usar delay(). |

## Como usar

1. Baixe o repositório em **Code > Download ZIP** ou com `git clone`.
2. Abra a pasta do projeto e leia o README: lá estão o material, as ligações e as bibliotecas.
3. Se existir um `config.example.h`, copie para `config.h` e preencha com os seus dados. O `config.h` não vai para o Git.

## Antes de montar

Os códigos foram escritos a partir de 2021 e podem pedir ajustes nas versões atuais das bibliotecas. Confira as ligações antes de energizar o circuito.

## Licença

O arquivo [LICENSE](LICENSE) vale **só para o código que eu escrevi**. Ele não cobre trechos de outras pessoas, que continuam sendo dos seus autores e estão creditados no README do projeto. As bibliotecas seguem as próprias licenças.

Projetos com trechos de terceiros: [Envio de sensor para o Blynk](blynk-envio-de-sensor/), [Relé com ESP-01 pelo Blynk](rele-esp01-blynk/).


## Outras coleções

- [Projetos com Arduino](https://github.com/3DostoProjects/arduino-projetos)
- [Projetos com ESP32](https://github.com/3DostoProjects/esp32-projetos)
- [Projetos com Raspberry Pi](https://github.com/3DostoProjects/raspberry-pi-projetos)
- [CLP com Arduino](https://github.com/3DostoProjects/clp-arduino)

---

**Dostoiewsky Carvalho** | [DostoLab Tecnologia LTDA](https://dostolab.com.br)
