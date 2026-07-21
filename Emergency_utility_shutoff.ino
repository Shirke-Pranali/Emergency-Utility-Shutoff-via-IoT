#include <Servo.h>
Servo gasServo;  
int mq5Pin = A0;        
int gasValue = 0;       
int threshold = 400;    
int servoPin = 9;       
void setup() {
  Serial.begin(9600);
  gasServo.attach(servoPin);
  gasServo.write(0);  
  delay(1000);
}
void loop() {
gasValue = analogRead(mq5Pin);   
  Serial.print("Gas Sensor Value: ");
  Serial.println(gasValue);
  if (gasValue > threshold) {
    Serial.println(" Gas detected! Closing valve...");
    gasServo.write(180);   
    delay(2000);          
  } else {
    Serial.println(" Safe air...");
    gasServo.write(0);    
  }
  delay(500);}
