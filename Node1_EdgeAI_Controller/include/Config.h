#ifndef CONFIG_H
#define CONFIG_H

// ==========================================
// 1. CẤU HÌNH MẠNG & NODE-RED SERVER
// ==========================================
#define WIFI_SSID       "59MH-P302"
#define WIFI_PASS       "12345678a@"

// Endpoint của AWS IoT 
#define MQTT_SERVER     "a5nzc7xqjld7q-ats.iot.ap-southeast-2.amazonaws.com" 
#define MQTT_PORT       8883
#define THING_NAME      "ESP32_AIoT_Node"

// Các biến chứa Chứng chỉ bảo mật 
extern const char AWS_CERT_CA[];
extern const char AWS_CERT_CRT[];
extern const char AWS_CERT_PRIVATE[];

// ==========================================
// 2. CẤU HÌNH CHÂN (PINOUT) CHO ESP32-S3
// ==========================================

// --- Bảng LED Ma trận ---
#define PIN_LED         48
#define NUM_LEDS        256

// --- Cảm biến Ánh sáng (VEML7700 - I2C) ---
#define PIN_I2C_SDA     8
#define PIN_I2C_SCL     9

// --- Micro Thu Âm (INMP441 - I2S) ---
#define PIN_I2S_SCK     41
#define PIN_I2S_WS      42
#define PIN_I2S_SD      2

// ==========================================
// 3. CẤU HÌNH CHÂN NÚT NHẤN VẬT LÝ (BACKUP)
// ==========================================
#define PIN_BTN_TOGGLE      4  // Bật/Tắt đèn
#define PIN_BTN_UP          5  // Tăng sáng
#define PIN_BTN_DOWN        6  // Giảm sáng
#define PIN_BTN_COLOR       7  // Đổi màu

#endif