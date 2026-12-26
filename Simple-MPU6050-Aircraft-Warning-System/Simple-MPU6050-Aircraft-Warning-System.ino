#include <Adafruit_SSD1306.h>
#include <MPU6050_light.h>

#define SCREEN_WIDTH 128
#define SCREEN_HEIGHT 64

int buzzer = 8;

Adafruit_SSD1306 display(SCREEN_WIDTH, SCREEN_HEIGHT, &Wire);
MPU6050 mpu(Wire);
unsigned long timer = 0;

void setup() {
  Serial.begin(115200);
  Wire.begin();
  
  pinMode(buzzer, OUTPUT);

  if (!display.begin(SSD1306_SWITCHCAPVCC, 0x3C)) {
    Serial.println(F("SSD1306 allocation failed"));
    for (;;);
  }

  display.setTextSize(1);
  display.setTextColor(SSD1306_WHITE);
  display.clearDisplay();

  mpu.begin();
  display.setCursor(0, 0);
  display.println(F("Do Not Move Breadboard Plane. Calculating Gyroscope Offsets..."));
  display.display();
  mpu.calcGyroOffsets();
  display.setTextSize(2);
}

void loop() {
  mpu.update();

  if ((millis() - timer) > 10) {
    display.clearDisplay();

    if (mpu.getAngleX() < -40) {
      display.setTextSize(3);
      display.setCursor(10, 20);

      if ((millis() / 300) % 2 == 0) {
        display.println("STALL!");
        tone(buzzer,1500);
      } else {
        noTone(buzzer);
      }
    
    }else if (mpu.getAngleY() < -60 || mpu.getAngleY() > 24) {
      display.setTextSize(2);
      display.setCursor(0,20);

      if((millis() / 300) % 2 == 0) {
        display.println("BANK ANGLE");
        tone(buzzer,1000);
      } else {
        noTone(buzzer);
      }

    }else if (mpu.getAngleX() > 30) {
      display.setTextSize(2);
      display.setCursor(0,20);
    
      if ((millis() / 300) % 2 == 0) {
        display.println("!OVERSPEED!");
        tone(buzzer,2000);
      }
      
    } 
    else {
      noTone(buzzer);
      display.setTextSize(2);
      display.setCursor(0, 0);
      display.print("P: ");
      display.println(mpu.getAngleX());
      display.print("R: ");
      display.println(mpu.getAngleY());
      display.print("Y: ");
      display.print(mpu.getAngleZ());
    }

    display.display();
    timer = millis();
  }
}

