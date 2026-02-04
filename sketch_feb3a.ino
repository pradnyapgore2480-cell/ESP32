#include "DHT.h" //that means import the lib
int DHTPIN =4;
#define DHTTYPE DHT11 // outr sensor id DHT 11 module
DHT dht(DHTPIN, DHTTYPE);


void setup() {
  // put your setup code here, to run once:
Serial.begin(9600);
dht.begin(); // turn on the dht11 sensor
Serial.println("DHT11 Sensor has been started");
}

void loop() {
  // put your main code here, to run repeatedly:
float humidity = dht.readHumidity(); // read humidity and store the data
float temperature = dht.readTemperature(); // raed temp and store

if(isnan(humidity) || isnan(temperature)){
  Serial.println("failed to read  from dht11 ");
  return;
}
Serial.println("Temperature: ");//text
Serial.println("C ");

Serial.println(temperature);//variable
Serial.println("%"); //text
delay(1000); // 1s delay

}
