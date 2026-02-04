int PIR_PIN = 27;

void setup() {
  // put your setup code here, to run once:
Serial.begin(9600);
pinMode(PIR_PIN, INPUT);
Serial.println("PI Sensor Initializing..");
delay(500);
Serial.println("PIR Ready");
}

void loop() {
  // put your main code here, to run repeatedly:
int motion = digitalRead(PIR_PIN);

if(motion == HIGH){
  Serial.println("Motion detected");
}
else{
  Serial.println("No Motion");
}
}
