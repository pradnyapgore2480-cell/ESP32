int MQ2 = 34;
int LED = 12;
int data;


void setup() {
  // put your setup code here, to run once:
  pinMode(MQ2, INPUT);
  pinMode(LED,OUTPUT);
  Serial.begin(9600);
  Serial.println(data);
  if( data> 2000){
    Serial.println("Gas is detected!!");
    digitalWrite(LED, HIGH);
  }
  else{
    Serial.println("Gas not detected");
    digitalWrite(LED, HIGH);
  }


  

}

void loop() {
  // put your main code here, to run repeatedly:

}
