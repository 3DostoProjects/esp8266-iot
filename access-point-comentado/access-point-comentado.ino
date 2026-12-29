/*
 * Access point comentado
 * Dostoiewsky Carvalho | DostoLab Tecnologia LTDA | https://dostolab.com.br
 * Licença: veja o arquivo LICENSE
 */

#include "config.h"  // copie config.example.h para config.h
/****************************************************************
*********************  ESP8266 ACESS POINT  *********************
*  Código todo comentado para criação de um Acess Point
*
*  agosto/2021

/****************************************************************/
// BIBLIOTECAS

#include <ESP8266WiFi.h>

/****************************************************************/
// CONSTANTES E VARIÁVEIS GLOBAIS

// Ponteiro de caracteres constante (vetor de caracteres)
const char* ssid = WIFI_SSID;  // nome da rede que vai criar
const char* password = WIFI_SENHA;    // senha +de 7 caracteres

// Cria o servidor na porta 80
WiFiServer server(80);

/****************************************************************/
// VOID SETUP

void setup() {
  
  Serial.begin(9600); //para debug
  
  IPAddress staticIP(192,168,4,2); // IP estático
  IPAddress gateway(192,168,4,1);  // gateway 
  IPAddress subnet(255,255,255,0); // subnet 
  
// Definido o modo do wifi para acess point(WIFI_AP)
  WiFi.mode(WIFI_AP);
  
// Configurando o wifi: Canal 2(1 a 11) // 0 mostra ssid; 1 oculta ssid
  WiFi.softAP(ssid, password, 2, 0); 
  WiFi.config(staticIP, gateway, subnet);
  
// Inicia o servidor
  server.begin();

  Serial.println("Server started"); 
  Serial.println(WiFi.softAPIP());
  
} //end setup

/****************************************************************/
// VOID LOOP

void loop() {

// Enquanto não tiver um cliente retorna e fica nessa rotina
  WiFiClient client = server.available();
  if (!client) {
    return;
  }

// Aguarda até o ciente enviar algum dado
  while (!client.available()) {
    delay(1);
  }

// Requerimento HTTP
  String req = client.readStringUntil('\r');
  req = req.substring(req.indexOf("/") + 1, req.indexOf("HTTP") - 1); 
  Serial.println(req);
  client.flush();

// Corresponder ao pedido

  if (req.indexOf("D") != -1)
  {
    client.print("Recebido seu dado D   ");
  }
  else if (req.indexOf("R") != -1)
  {
    client.print("Recebido seu dado R   ");
  }  
  else {
    client.print("Invalid Request");
    client.flush();
    client.stop();
    return;
  }

  client.print("HTTP/1.1 200 OK\n\n");
  client.flush();

} // end loop
