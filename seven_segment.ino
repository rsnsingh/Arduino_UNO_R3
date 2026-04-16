#include <Wire.h>
#include <Adafruit_GFX.h>
#include <Adafruit_SSD1306.h>

#define SCREEN_WIDTH 128
#define SCREEN_HEIGHT 64
#define OLED_ADDR 0x3C   // keep your detected address

Adafruit_SSD1306 display(SCREEN_WIDTH, SCREEN_HEIGHT, &Wire, -1);

// Segment mapping: a,b,c,d,e,f,g
byte digits[10][7] = {
  {1,1,1,1,1,1,0}, // 0
  {0,1,1,0,0,0,0}, // 1
  {1,1,0,1,1,0,1}, // 2
  {1,1,1,1,0,0,1}, // 3
  {0,1,1,0,0,1,1}, // 4
  {1,0,1,1,0,1,1}, // 5
  {1,0,1,1,1,1,1}, // 6
  {1,1,1,0,0,0,0}, // 7
  {1,1,1,1,1,1,1}, // 8
  {1,1,1,1,0,1,1}  // 9
};

// Draw one segment
void drawSegment(int seg) {
  switch(seg) {
    case 0: display.fillRect(30, 5, 60, 6, WHITE); break;   // a
    case 1: display.fillRect(90, 10, 6, 20, WHITE); break;  // b
    case 2: display.fillRect(90, 35, 6, 20, WHITE); break;  // c
    case 3: display.fillRect(30, 55, 60, 6, WHITE); break;  // d
    case 4: display.fillRect(24, 35, 6, 20, WHITE); break;  // e
    case 5: display.fillRect(24, 10, 6, 20, WHITE); break;  // f
    case 6: display.fillRect(30, 30, 60, 6, WHITE); break;  // g
  }
}

void displayDigit(int num) {
  display.clearDisplay();

  for (int i = 0; i < 7; i++) {
    if (digits[num][i]) {
      drawSegment(i);
    }
  }

  display.display();
}

void setup() {
  Wire.begin();
  display.begin(SSD1306_SWITCHCAPVCC, OLED_ADDR);
  display.clearDisplay();
}

void loop() {
  for (int i = 0; i <= 9; i++) {
    displayDigit(i);
    delay(1000);
  }
}