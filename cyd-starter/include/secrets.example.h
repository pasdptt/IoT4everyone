// =====================================================================
//  secrets.example.h — ตัวอย่างไฟล์ความลับ
//
//  วิธีใช้ (เฉพาะโปรเจกต์ที่ต่อ Wi-Fi):
//    1) ก๊อปไฟล์นี้ แล้วเปลี่ยนชื่อเป็น  include/secrets.h
//    2) กรอกชื่อและรหัส Wi-Fi ด้วยตัวเอง (ต้องเป็น Wi-Fi 2.4 GHz)
//    3) ใน main.cpp ใช้  #include "secrets.h"
//
//  secrets.h อยู่ใน .gitignore แล้ว จะไม่ถูกอัปขึ้น GitHub
//  ห้ามพิมพ์รหัส Wi-Fi ลงในแชต AI
// =====================================================================
#pragma once

#define WIFI_SSID     "your-wifi-name"
#define WIFI_PASSWORD "your-wifi-password"
