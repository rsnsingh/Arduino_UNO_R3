#include <Wire.h>
#include <Adafruit_GFX.h>
#include <Adafruit_SSD1306.h>

#define SCREEN_WIDTH 128
#define SCREEN_HEIGHT 64

Adafruit_SSD1306 display(SCREEN_WIDTH, SCREEN_HEIGHT, &Wire, -1);

void setup() {
  Serial.begin(9600);
   if(!display.begin(SSD1306_SWITCHCAPVCC, 0x3C)) {
    Serial.println(F("0x3C failed, trying 0x7A..."));
    if(!display.begin(SSD1306_SWITCHCAPVCC, 0x7A)) {
      Serial.println(F("0x7A failed, trying 0x7B..."));
      if(!display.begin(SSD1306_SWITCHCAPVCC, 0x7B)) {
        Serial.println(F("SSD1306 allocation failed"));
        for(;;); // Stop here if all fail
      }
    }
  }
  display.clearDisplay();
}

void loop() {
  unsigned long seconds = millis() / 1000;   // time since reset
  unsigned long minutes = seconds / 60;
  unsigned long hours   = minutes / 60;

  seconds = seconds % 60;
  minutes = minutes % 60;

  display.clearDisplay();
  display.setTextSize(2);
  display.setTextColor(SSD1306_WHITE);
  display.setCursor(0, 20);
  display.print(hours);
  display.print(":");
  if(minutes < 10) display.print("0");
  display.print(minutes);
  display.print(":");
  if(seconds < 10) display.print("0");
  display.print(seconds);
  display.display();

  delay(1000); // update every second
}
