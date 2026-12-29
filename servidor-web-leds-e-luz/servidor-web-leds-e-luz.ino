/*
 * Servidor web: 3 LEDs e sensor de luz
 * Dostoiewsky Carvalho | DostoLab Tecnologia LTDA | https://dostolab.com.br
 * Licença: veja o arquivo LICENSE
 */

#include "config.h"  // copie config.example.h para config.h
/*
  Programa: Conectar a um servidor web enviar e receber
            informações.
  Microcontrolador: NodeMCU ESP8266

  DostoiewskyCC

  Data: agosto/2021
*/
//*************************************************************
// Bibliotecas
#include <ESP8266WiFi.h>

//*************************************************************
// Constantes
#define ldr 0
#define led1 14
#define led2 12
#define led3 13

#ifndef STASSID
#define STASSID WIFI_SSID
#define STAPSK  WIFI_SENHA
#endif

const char* ssid = STASSID;
const char* password = STAPSK;

//*************************************************************
// Configurações de Rede (IP fixo de exemplo: ajuste para a sua rede)
// Para IP autom. retirar essas 4 linhas e alterar no App Inventor
IPAddress ip(192,168,0,50);
IPAddress gateway(192,168,0,1);
IPAddress subnet(255,255,255,0);
IPAddress dns(192,168,0,1);

WiFiServer server(80);

//*************************************************************
// Configurações Iniciais

void setup() {
  Serial.begin(115200);
  delay(10);
  
  pinMode(ldr, INPUT);
  pinMode(led1, OUTPUT);
  pinMode(led2, OUTPUT);
  pinMode(led3, OUTPUT);
  
  // Conectando a rede wifi
  Serial.println();
  Serial.println();
  Serial.print(F("Conectando com "));
  Serial.println(ssid);

  WiFi.mode(WIFI_STA);          //*********

  WiFi.config(ip, dns, gateway,subnet); //para IP automatico retirar essa linha
  WiFi.begin(ssid, password);

  while (WiFi.status() != WL_CONNECTED) {
    delay(500);
    Serial.print(F("."));
  }
  Serial.println();
  Serial.println(F("WiFi conectado"));

  // Iniciando o servidor
  server.begin();
  Serial.println(F("Servidor iniciado"));

  // Imprimindo o IP
  Serial.println(WiFi.localIP());
}

//*************************************************************
// Função Principal

void loop() {
  // Verificando se o cliente foi conectado
  WiFiClient client = server.available();
  if (!client) {
    return;
  }
  Serial.println(F("Cliente encontrado"));

  client.setTimeout(5000); // default is 1000

  // Leia a primeira linha do pedido
  String request = client.readStringUntil('\r');
  Serial.println(F("request: "));
  Serial.println(request);
  
//*************************************************************************************
  // Inserindo as condições a serem atendidas
  
  if(request.indexOf("led1") != -1) {
    digitalWrite(led1, !digitalRead(led1));
  }

  if(request.indexOf("led2") != -1) {
    digitalWrite(led2, !digitalRead(led2));
  }

  if(request.indexOf("led3") != -1) {
    digitalWrite(led3, !digitalRead(led3));
  }

   if(request.indexOf("todos") != -1) {
    digitalWrite(led1, LOW);
    digitalWrite(led2, LOW);
    digitalWrite(led3, LOW);
  }

// Valor analógico do sensor
//  int luminosidade = analogRead(ldr);

// Convertendo o valor analógico para volts
   float luminosidade = (analogRead(ldr) / 1023.0) * 3.3; //valor convertido para Volts
 
//*************************************************************************************
 // Recebendo as informações
 // Exemplo de pedido: http://IP_DA_PLACA/led3
  
  
  client.println("HTTP/1.1 200 OK");
  client.println("Content-Type: text/html");
  client.println("");

  if(digitalRead(led1)) {
    client.print("l1on");
    } else {
      client.print("l1of");
    }
  client.print(",");

  if(digitalRead(led2)) {
    client.print("l2on");
    } else {
      client.print("l2of");
    }
  client.print(",");

  if(digitalRead(led3)) {
    client.print("l3on");
    } else {
      client.print("l3of");
    }
  client.print(",");

  client.print(luminosidade);

  delay(1);

    
} //end loop
