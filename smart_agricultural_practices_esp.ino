#include <ESP8266WiFi.h>

#define BLYNK_TEMPLATE_ID "TMPL3oI5daU_u"
#define BLYNK_TEMPLATE_NAME "Pongal Expo"
#define BLYNK_AUTH_TOKEN "1k6xDrsupnfKfWpckUYcckHt3D49HBPk"

#include <BlynkSimpleEsp8266.h>

char auth[] = "1k6xDrsupnfKfWpckUYcckHt3D49HBPk";
char ssid[] = "Mr.lonely";
char pass[] = "Antony....";

int motor = D2; // Connect first IR sensor to digital pin D2
String data;

void setup() {
  Serial.begin(19200);
  Blynk.begin(auth, ssid, pass);
  pinMode(motor, OUTPUT);
  digitalWrite(motor, LOW);
}

void loop() {
  Blynk.run();
  // if (Serial.available()){
  //   int state = Serial.parseInt();
  // }
  while (Serial.available())
  {
    data = Serial.readStringUntil('@');
    data.trim();
    String data1 = data;
    Serial.println(data);
    data = Serial.readStringUntil('#');
    data.trim();
    String data2 = data;
    Serial.println(data);
    data = Serial.readStringUntil('$');
    data.trim();
    String data3 = data;
    Serial.println(data);

    Blynk.virtualWrite(V0, data1);
    Blynk.virtualWrite(V1, data2);
    Blynk.virtualWrite(V2,"10");
  }
}
BLYNK_WRITE(V4) { // When Button Widget is pressed
  int isButtonOn = param.asInt();
  if (isButtonOn == 1) {
    digitalWrite(motor, HIGH);
    Serial.println("button pressed");
  }
  else{
    digitalWrite(motor, LOW);
    Serial.println("button not pressed");
  }
}