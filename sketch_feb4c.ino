#include <esp_wifi.h>
#include<ThingSpeak.h>
#include<DHT.h>

const char* ssid = "POCO C55";
const char* password = "Pradnya@2468";

unsigned long channelId = 3250146; // your channel id created on thingspeak
const char* apiKey ="QTR5XV20EPQCVEZC"; //api key on thingspeak
WiFiClient client;// client will send the dat on platform
#define DHTPIN 14;
#define DHTTYPE DHT11
DHT dht(DHTPIN, DHTTYPE);//DECLARE dht11 sensor



void setup() {
  // put your setup code here, to run once:
   Serial.begin(115200);
   dht.begin();
   //CONNECT TO WIFI
   Serial.print("Coneecting to wifi");
   WiFi.begin(ssid, password);
   while(WiFi.status() != WL_CONNECTED){
    Serial.print(".");
    delay(1000);
   }
   Serial.println("\nWifi Connected!");
   ThingSpeak.begin(client); //initialise client
   


}

void loop() {
 float temperature = dht.readTemperature();
 float humidity = dht.readHumidity();

 if(isnan(temperature)|| isnan(humidity)){
  Serial.println("Failed to read from DHT sensor!");
  return;
 }
 Serial.print("Temp: ");
 Serial.print(temperature);
 Serial.print(" c Humidity:");
 Serial.print(humidity);
 Serial.print("%");

 ThingSpeak.setField(1,temperature);
 ThingSpeak.setField(2,humidity);

 int status = ThingSpeak.writeFeilds(channelID, apiKey);
 if(status == 200){
  Serial.println("data sent to Thing ");
 }
 else{
  Serial.println("failed to send data. error code: ");
  Serial.println(status);

 }
 delay (3000);
}

