/*
 * Conexão Wi-Fi comentada
 * Dostoiewsky Carvalho | DostoLab Tecnologia LTDA | https://dostolab.com.br
 * Licença: veja o arquivo LICENSE
 */

#include "config.h"  // copie config.example.h para config.h
/****************************************************************
*********************  ESP8266 WIFI STATION  ********************
*  Código todo comentado para criação de um web server
*
*  agosto/2021

****************************************************************/
// BIBLIOTECAS
#include <lwip/priv/tcp_priv.h>  //para limpeza protocolo tcp
#include <ESP8266WiFi.h>

//**************************************************************
// FUNÇÕES

// Rotina de limpeza do protocolo TCP (para encerrar conexões)
void tcpCleanup()
{
  while (tcp_tw_pcbs != NULL)
  {
    tcp_abort(tcp_tw_pcbs);
  }
}

//**************************************************************
// CONSTANTES E VARIÁVEIS GLOBAIS

// Nome e senha do wifi
const char* ssid = WIFI_SSID;
const char* password = WIFI_SENHA;

// Inicia o servidor na porta 80
WiFiServer server(80);

//**************************************************************
// VOID SETUP

void setup() {
  Serial.begin(74880);

  //IP estático
  IPAddress staticIP(192,168,0,50);
  IPAddress gateway(192,168,0,1);
  IPAddress subnet(255,255,255,0);

  WiFi.config(staticIP, gateway, subnet);  //configura o wifi
  WiFi.begin(ssid, password);              //inicia o wifi
 
   while (WiFi.status() != WL_CONNECTED) {     //enquanto não conectar aguarda
    delay(500);   
  } 
  server.begin();     // quando conectar
  Serial.println("Conected");  
  Serial.println(WiFi.localIP());
  
} //end setup

//**************************************************************
// VOID LOOP

void loop() {
  
  tcpCleanup();  //limpa a conexão  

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
  client.flush();

  if (req.indexOf("/T") != -1)  // Se o requerimento for /T imprime...
  {    
    client.println("Ok T");
    client.print("HTTP/1.1 200 OK\n\n");    
    client.flush();
  } 
  else {
    client.println("invalid request");
    client.stop();
    return;
  }
  client.stop();
  tcpCleanup(); // limpa a conexão
  
} // end loop
