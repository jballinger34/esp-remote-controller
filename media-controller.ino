#include <WiFi.h>
#include <HTTPClient.h>

const char* ssid = "";
const char* password = "";

const char* server = "http://192.168.1.70:5000/playpause";

const int buttonPin = 0;

void setup() {
  Serial.begin(115200);
  delay(1000);

  Serial.println("ESP32 starting...");
  Serial.println("Setting up button");

  pinMode(buttonPin, INPUT_PULLUP);

  WiFi.begin(ssid, password);

  while (WiFi.status() != WL_CONNECTED) {
    delay(500);
  }
  Serial.println("WIFI connected");
}

void loop() {
  if (WiFi.status() != WL_CONNECTED) {
    Serial.println("WiFi lost connection!");
  }

  if (digitalRead(buttonPin) == LOW) {

    Serial.println("Button pressed");

    HTTPClient http;
    http.begin(server);
    http.GET();
    http.end();


    delay(500);
  }

}
