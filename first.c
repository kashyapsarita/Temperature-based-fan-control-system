#define tempPin  A0
#define fanPin  3

void setup(){
  pinMode( tempPin ,INPUT);
  pinMode( fanPin , OUTPUT);
  Serial.begin(9600);
}
void loop()
{
       int sensorValue = analogRead(tempPin);
  float voltage = sensorValue * 5.0 / 1023.0;
  // convert voltge into celsius
  float tempPinC = voltage * 100.0;
  int fanSpeed = 0;
  if (tempPinC > 00.0){
    fanSpeed = map(tempPinC, 00.0, 60.0 , 0, 255);
    fanSpeed = constrain( fanSpeed, 0 , 255);
  }
  else{
    fanSpeed = 0;
  }
  
 
  analogWrite(fanPin, fanSpeed);
  
  Serial.print("temp:  ");
  Serial.print(tempPinC);
  Serial.print(" C| Fan Speed:  ");
  Serial.println(fanSpeed);
  
  delay(50000);
}
  

  
  