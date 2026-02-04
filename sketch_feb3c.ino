int PIR_PIN = 27;
int LED =4; //CONNECTION OF LLED


void setup() {
  // put your setup code here, to run once:
Serial.begin(9600);
pinMode(PIR_PIN, INPUT);
pinMode(LED, OUTPUT);
Serial.println("PI Sensor Initializing..");
delay(500);
Serial.println("PIR Ready");
}

void loop() {
  // put your main code here, to run repeatedly:
int motion = digitalRead(PIR_PIN);

if(motion == HIGH){
  Serial.println("Motion detected");
  digitalWrite(LED, HIGH);
}
else{
  Serial.println("No Motion");
  digitalWrite(LED, LOW);
}
}
