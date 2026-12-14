// =====================================================================
//  cyd-starter — src/main.cpp
//  "สนามเด็กเล่น" ไฟล์เดียวที่ให้ AI แก้ ทุกอย่างที่เห็นบนจออยู่ในนี้
//
//  โปรแกรมตั้งต้น: โชว์ข้อความ "CYD Ready!" และวาดจุดตรงที่แตะจอ
//  ใช้เช็กว่าจอ ทัชสกรีน และการอัปโหลดทำงานครบ ก่อนเริ่มสั่ง AI
//
//  ค่าขาพินทั้งหมด (TFT_*, CYD_*) มาจาก platformio.ini — ห้ามกำหนดใหม่ในไฟล์นี้
// =====================================================================
#include <Arduino.h>
#include <SPI.h>
#include <TFT_eSPI.h>
#include <XPT2046_Touchscreen.h>

// ---------- จอ ----------
TFT_eSPI tft;                       // ขาพินจอตั้งไว้ใน platformio.ini
const int SCREEN_W = 320;           // แนวนอน (rotation 1)
const int SCREEN_H = 240;

// ---------- ทัชสกรีน (SPI แยกจากจอ) ----------
SPIClass touchSPI(VSPI);
XPT2046_Touchscreen touch(CYD_TOUCH_CS, CYD_TOUCH_IRQ);

// อ่านตำแหน่งที่แตะ แปลงเป็นพิกัดบนจอ คืนค่า true ถ้ามีการแตะ
bool readTouch(int &x, int &y) {
  if (!touch.tirqTouched() || !touch.touched()) return false;
  TS_Point p = touch.getPoint();
  x = constrain(map(p.x, CYD_TOUCH_X_MIN, CYD_TOUCH_X_MAX, 0, SCREEN_W), 0, SCREEN_W - 1);
  y = constrain(map(p.y, CYD_TOUCH_Y_MIN, CYD_TOUCH_Y_MAX, 0, SCREEN_H), 0, SCREEN_H - 1);
  return true;
}

// ---------- ไฟ LED RGB ด้านหลัง (LOW = ติด) ----------
void setLed(bool r, bool g, bool b) {
  digitalWrite(CYD_LED_R, r ? LOW : HIGH);
  digitalWrite(CYD_LED_G, g ? LOW : HIGH);
  digitalWrite(CYD_LED_B, b ? LOW : HIGH);
}

void drawWelcome() {
  tft.fillScreen(TFT_NAVY);
  tft.setTextDatum(MC_DATUM);              // จัดกึ่งกลาง
  tft.setTextColor(TFT_YELLOW, TFT_NAVY);
  tft.drawString("CYD Ready!", SCREEN_W / 2, SCREEN_H / 2 - 20, 4);
  tft.setTextColor(TFT_WHITE, TFT_NAVY);
  tft.drawString("Touch the screen", SCREEN_W / 2, SCREEN_H / 2 + 20, 2);
}

void setup() {
  Serial.begin(115200);

  pinMode(CYD_LED_R, OUTPUT);
  pinMode(CYD_LED_G, OUTPUT);
  pinMode(CYD_LED_B, OUTPUT);
  setLed(false, false, false);             // ปิดไฟ LED

  tft.init();
  tft.setRotation(1);                      // แนวนอน, ช่อง USB อยู่ด้านขวา

  touchSPI.begin(CYD_TOUCH_CLK, CYD_TOUCH_MISO, CYD_TOUCH_MOSI, CYD_TOUCH_CS);
  touch.begin(touchSPI);
  touch.setRotation(1);

  drawWelcome();
  Serial.println("CYD starter ready");
}

void loop() {
  int x, y;
  if (readTouch(x, y)) {
    tft.fillCircle(x, y, 6, TFT_PINK);
    Serial.printf("touch x=%d y=%d\n", x, y);
  }
  delay(10);
}
