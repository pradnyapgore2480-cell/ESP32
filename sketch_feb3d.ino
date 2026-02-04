//MQ2 Sensor
int MQ2 = 34;//connect to MQ2 sensor
int data;//datais stored

void setup() {
  // put your setup code here, to run once:
pinMode(MQ2, INPUT);// input to sensor
Serial.begin(9600);//communication rate baud rate
Serial.println("Gas Detection");
}

void loop() {
  // put your main code here, to run repeatedly:
data = analogRead(MQ2); //DATA from pin34 to be stored in this data variBLE

//MQ2 passes values from 0 to 4095
//0 to 1500 it can be lowest
//1500 to 3000 moderate
//above 3000 is extreme
if(data > 1500){
  Serial.print("Gas detected");
}
else{
  Serial.println("gas is not detected");
}
}
