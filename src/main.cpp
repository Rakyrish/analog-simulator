 #include <Arduino.h>
 
 int pot = 36;
int led = 26;

void setup() {
  // put your setup code here, to run once:
  Serial.begin(115200);
  pinMode(pot, INPUT);
  pinMode(led, OUTPUT);
}

void loop() {
  int analogValue = analogRead(pot);
  float z1 = analogValue;
  Serial.println("voltage =");
  Serial.println(analogValue);
  float z2 = z1*5/4095;
  Serial.println("analogvalue = ");
  Serial.println(z2);

  if(z2 > 3.5){
    digitalWrite(led, HIGH);
  }else{
    digitalWrite(led, LOW);
  }
  delay(1000);
}
