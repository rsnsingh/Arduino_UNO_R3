#include <Wire.h>
#include <Adafruit_GFX.h>
#include <Adafruit_SSD1306.h>

#define SCREEN_WIDTH 128
#define SCREEN_HEIGHT 64

Adafruit_SSD1306 display(SCREEN_WIDTH, SCREEN_HEIGHT, &Wire, -1);

uint8_t oled_addr = 0;

void setup() {
  Serial.begin(9600);
  Wire.begin();

  Serial.println("Scanning I2C for OLED...");

  uint8_t addresses[] = {0x3C, 0x7A, 0x7B};

  // Scan only given addresses
  for (int i = 0; i < 3; i++) {
    Wire.beginTransmission(addresses[i]);
    if (Wire.endTransmission() == 0) {
      oled_addr = addresses[i];
      Serial.print("OLED found at: 0x");
      Serial.println(oled_addr, HEX);
      break;
    }
  }

  // If not found → stop
  if (oled_addr == 0) {
    Serial.println("No OLED detected!");
    while (1);
  }

  // Initialize display
  if (!display.begin(SSD1306_SWITCHCAPVCC, oled_addr)) {
    Serial.println("SSD1306 init failed!");
    while (1);
  }

  // Clear screen
  display.clearDisplay();

  // Show Hello message
  display.setTextSize(2);
  display.setTextColor(WHITE);
  display.setCursor(10, 20);
  display.println("Hello");

  display.display();
}

void loop() {
  for (int i = 0; i < 4; i++) {
    display.clearDisplay();
    display.setTextSize(2);
    display.setCursor(20, 20);
    display.print("Hello");
    display.display();
    delay(1500);

    display.clearDisplay();
    display.setTextSize(2);
    display.setCursor(20, 20);
    display.print("Navdeep");
    display.display();
    delay(1500);

    display.clearDisplay();
    display.setTextSize(2);
    display.setCursor(20, 20);
    display.print("Gurpreet");
    display.display();
    delay(1500);

    display.clearDisplay();
    display.setTextSize(2);
    display.setCursor(20, 20);
    display.print("RVS");
    display.display();
    delay(1500);

    display.clearDisplay();
    display.setTextSize(2);
    display.setCursor(20, 20);
    display.print("GNIMT");
    display.display();
    delay(1500);
    
    for (int j = 0; j < 10; j++) {
      display.print(".");
      display.display();
      delay(500);
    }


  }
}