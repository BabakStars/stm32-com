#include <SoftwareSerial.h>
SoftwareSerial mySerial(2,3);  //RX-TX

String Send;
void setup() {
  Serial.begin(9600);
  mySerial.begin(9600);
}

void loop() {
  if(Serial.available())
  {
    int r = Serial.parseInt();
    int g = Serial.parseInt();
    int b = Serial.parseInt();
    int F = Serial.parseInt();
    delay(10);
    Send = String(r) + "," + String(g) + "," + String(b);
    mySerial.println(Send);
  }
  if(mySerial.available())
  {
    Serial.println(mySerial.readString());
    delay(10);
  }

}
