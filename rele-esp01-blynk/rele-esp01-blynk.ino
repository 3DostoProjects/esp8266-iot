/*
 * Relé com ESP-01 pelo Blynk
 * Dostoiewsky Carvalho | DostoLab Tecnologia LTDA | https://dostolab.com.br
 * Licença: o arquivo LICENSE vale só para a minha parte.
 * Há trechos de terceiros, creditados no README desta pasta.
 */

#include "config.h"  // copie config.example.h para config.h
/* ACIONA O RELÉ ESP01 ATRAVÉS DO BLINK */
/* PARA GRAVAR Generic ESP8266 Module   */
/* Apertar o botão do módulo gravador e soltar após conectar na porta USB   */
/*************************************************************/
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


/*************************************************************/
// VOID SETUP

void setup()
{
  pinMode(0, OUTPUT);
  // Debug pelo console
  // Serial.begin(9600);

  Blynk.begin(auth, ssid, pass);
  //Pode especificar o servidor:
  //Blynk.begin(auth, ssid, pass, "blynk-cloud.com", 80);
  //Blynk.begin(auth, ssid, pass, IPAddress(192,168,0,10), 8080);

  
 } //end setup

/*************************************************************/
// VOID LOOP

void loop()
{
  Blynk.run();
  
} // end loop
