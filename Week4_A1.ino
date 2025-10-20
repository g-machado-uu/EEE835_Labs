int tmpRAW = 0;
String message = "";


void setup() {

  Serial.begin(9600);
  while(!Serial);

  analogReadResolution(12);
  
  delay(1000);
}

void loop() {

  tmpRAW = analogRead(A1);
  float volt = tmpRAW*3.3/4095.0;
  float temp = (volt-0.5)*100.0;
  message = String(temp,2);

  Serial.print("Room temperature: ");
  Serial.print(message);
  Serial.println(" °C.");

  delay(1000);

}
