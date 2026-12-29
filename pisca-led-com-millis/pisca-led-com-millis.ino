/*
 * Pisca LED com millis
 * Dostoiewsky Carvalho | DostoLab Tecnologia LTDA | https://dostolab.com.br
 * Licença: veja o arquivo LICENSE
 */

/*
 * PISCA DO LED_BUILTIN COM MILLIS 
 * IMPRIMINDO NA SERIAL LIGADO/DESLIGADO
 * 
 * ESP8266 NODEMCU 12E *** 
 * DostoiewkyCC, 11/04/2021
 */
 
unsigned long tempoAnterior1 = 0;  //variável de tempo do millis para o pisca led
unsigned long tempoAnterior2 = 0;  //variável de tempo do millis para imprimir na serial
boolean estado1 = LOW;  //variável de estado do led (LOW/HIGH)

void setup() {
  
  pinMode(LED_BUILTIN, OUTPUT);
  Serial.begin(115200);
}

void loop() {
  
//Usando o millis para piscar o led a cada 1 segundo
 
  if(millis() - tempoAnterior1 >= 1000) { 
    tempoAnterior1 = millis();

  digitalWrite(LED_BUILTIN, estado1);
    estado1 = !estado1;
  }
  
//Usando o millis para imprimir Ligado/Desligado a leitura a cada 700 milisegundos 

  if(millis() - tempoAnterior2 >= 700) { 
  tempoAnterior2 = millis();
  if (digitalRead(LED_BUILTIN) == 1 ) { Serial.println("Ligado");
  }
  else                               Serial.println("Desligado");
  }
  
}
