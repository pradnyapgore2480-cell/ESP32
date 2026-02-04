#include <WiFi.h> // for internet connection
#include<ThingSpeak.h> //for accesing platform

//Wifi credentials
// go to mobile hotspot settings 
//take hotspot name and pass 
//limit device set it for 4
//wifi band 2.5 ghz

const char* ssid = "POCO C55";//hotspot name
const char* password = "Pradnya@2468";//hotspot password
unsigned long channelId = 3249582; // your channel id created on thingspeak
const char* apiKey ="4W9NU6A0VGZP40HD"; //api key on thingspeak
WiFiClient client;// client will send the dat on platform

int MQ2 = 34;


void setup() {
  // put your setup code here, to run once:
   Serial.begin(115200);
   pinMode(MQ2, INPUT);
   //CONNECT TO WIFI
   Serial.print("Coneecting to wifi");
   WiFi.begin(ssid, password);
   while(WiFi.status() != WL_CONNECTED){
    Serial.print(".");
    delay(1000);
   }
   Serial.println("\nWifi Connected!");
   ThingSpeak.begin(client); //initialise client
   Serial.println("MQ-2 Sensor Ready");


}

void loop() {
  // put your main code here, to run repeatedly:
  int gasValue = analogRead(MQ2);
// PRINT VALUE TO SERIAL MONITOR
Serial.print("Gas Value:");
Serial.println(gasValue);
ThingSpeak.setField(1,gasValue);//send data

int status = ThingSpeak.writeFields(channelId, apiKey);
if(status == 200){
  Serial.println("Data sent to ThingSpeak!");
}
else{
  Serial.print("Failed to send data. Error code: ");
  Serial.println(status);
}
delay(3000);
}
