/*
 * Envio de sensor para o Blynk
 * Dostoiewsky Carvalho | DostoLab Tecnologia LTDA | https://dostolab.com.br
 * Licença: o arquivo LICENSE vale só para a minha parte.
 * Há trechos de terceiros, creditados no README desta pasta.
 */

#include "config.h"  // copie config.example.h para config.h
/*************************************************************
  APLICATIVO BLINK COM O NodeMCU
  Exemplo do Blink da IDE Arduíno (Boards_Wifi) para NodeMCU 
  Inserido o timer para usar um pino virtual e tratar a leitura
  do sensor.
  Alterado por: DostoiewskyCC 
  Data: Agosto/2021
 *************************************************************/
// BIBLIOTECAS

#include <ESP8266WiFi.h>
#include <BlynkSimpleEsp8266.h>

/*************************************************************/
// CONSTANTES E VARIÁVEIS GLOBAIS

/* Comente se não for usar e economize espaço */
//#define BLYNK_PRINT Serial

/* Seu Template ID (apenas pelo Blynk.Cloud) */
//#define BLYNK_TEMPLATE_ID   "SEU_TEMPLATE_ID"

// APP Token
char auth[] = BLYNK_TOKEN;

// Autenticação do Wifi
char ssid[] = WIFI_SSID;
char pass[] = WIFI_SENHA;

// Define um timer
BlynkTimer timerSensor_1;

// Função timer para ler o sensor através de um pino virtual
void lerSensor_1() {
  float valorSensor1 = (analogRead(A0) / 1023.0) * 3.3;  // valor convertido para volts
  Blynk.virtualWrite(V1, valorSensor1);
}

/*************************************************************/
// VOID SETUP

void setup() {
  // Debug pelo console
  // Serial.begin(9600);

  Blynk.begin(auth, ssid, pass);
  //Pode especificar o servidor:
  //Blynk.begin(auth, ssid, pass, "blynk-cloud.com", 80);
  //Blynk.begin(auth, ssid, pass, IPAddress(192,168,0,10), 8080);

  //Pode alterar o tempo (tempo mínimo 100ms)
  timerSensor_1.setInterval(300L, lerSensor_1);

}  //end setup

/*************************************************************/
// VOID LOOP

void loop() {
  Blynk.run();
  timerSensor_1.run();  // inicializa o BlynkTimer


}  // end loop
