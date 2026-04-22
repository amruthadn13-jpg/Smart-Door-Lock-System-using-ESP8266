#include <ESP8266WiFi.h>
#include <WiFiClientSecure.h>
#include <UniversalTelegramBot.h>
#include <Servo.h>


const char* ssid = "YOUR_WIFI_NAME";
const char* password = "YOUR_WIFI_PASSWORD";


#define BOT_TOKEN "PASTE_YOUR_BOT_TOKEN"
#define CHAT_ID "PASTE_YOUR_CHAT_ID"

WiFiClientSecure client;
UniversalTelegramBot bot(BOT_TOKEN, client);

Servo servo;


String correctOTP = "1234";

void setup() {
  Serial.begin(115200);

  servo.attach(2);  
  servo.write(0);    

  WiFi.begin(ssid, password);

  Serial.print("Connecting WiFi");

  while (WiFi.status() != WL_CONNECTED) {
    delay(500);
    Serial.print(".");
  }

  Serial.println("\nWiFi Connected");

  client.setInsecure();  
}

void loop() {

  int numNewMessages = bot.getUpdates(bot.last_message_received + 1);

  while (numNewMessages) {

    for (int i = 0; i < numNewMessages; i++) {

      String text = bot.messages[i].text;

      Serial.println("Received: " + text);

      if (text == correctOTP) {

        Serial.println("Door Unlocked");

        servo.write(90);

        bot.sendMessage(CHAT_ID, "Door Unlocked ", "");

        delay(5000);

        servo.write(0);
      }
      else {
        bot.sendMessage(CHAT_ID, "Wrong OTP ", "");
      }
    }

    numNewMessages = bot.getUpdates(bot.last_message_received + 1);
  }

  delay(1000);
}
