#include <Wire.h>
#include <Adafruit_GFX.h>
#include <Adafruit_SSD1306.h>

#define SCREEN_WIDTH 128 // OLED width in pixels
#define SCREEN_HEIGHT 64 // OLED height in pixels

// Create display object (I2C address 0x3C is common, try 0x7A/0x7B if needed)
Adafruit_SSD1306 display(SCREEN_WIDTH, SCREEN_HEIGHT, &Wire, -1);

void setup() {
  // Initialize display
  // Try address 0x3C first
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
  display.setTextSize(2);      // Text size
  display.setTextColor(SSD1306_WHITE);
  display.setCursor(0,10);
  display.println("Arduino Ready");
  display.display();
  delay(2000);
}

void loop() {
  for(int i=1; i<=20; i++) {
    display.clearDisplay();
    display.setCursor(0,20);
    display.print("Count: ");
    display.println(i);
    display.display();
    delay(1000); // 1 second delay
  }

  // After counting, show status
  display.clearDisplay();
  display.setCursor(0,20);
  display.println("Status: OK");
  display.display();
  delay(5000);
}
