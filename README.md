# 🚀 AIoT Smart Lighting System with Offline Edge AI

Dự án Hệ thống chiếu sáng thông minh ứng dụng Trí tuệ nhân tạo tại biên (TinyML) và Nền tảng điện toán đám mây (AWS IoT Core). Hệ thống được thiết kế theo kiến trúc đa nút (Multi-node) để tối ưu hóa hiệu năng xử lý thời gian thực.

## 🌟 Kiến trúc Hệ thống
Dự án bao gồm 2 Node phần cứng hoạt động độc lập, phục vụ các mục đích khác nhau trong hệ sinh thái nhà thông minh:

### 1. Node 1: Edge AI Controller (Trái tim của hệ thống)
Sử dụng vi điều khiển **ESP32-S3** với tập lệnh Vector chuyên dụng để chạy mô hình Machine Learning ngay tại biên (Offline).
* **Tính năng:**
  - Nhận dạng giọng nói ngoại tuyến (Keyword Spotting) không cần Internet với độ trễ < 100ms.
  - Lọc tạp âm, chống dội âm (DSP: High-pass filter, Noise Gate, VAD).
  - Thu thập dữ liệu ánh sáng môi trường (VEML7700).
  - Quản lý logic điều khiển qua Nút bấm vật lý (FSM có tính năng Nhấn/Giữ).
* **Công nghệ:** FreeRTOS (Dual-core routing), Edge Impulse (Int8 Quantization), I2S Audio.

### 2. Node 2: Radar Gate Light (Giám sát khu vực)
Sử dụng vi điều khiển **ESP32** tiêu chuẩn, chuyên trách xử lý tự động hóa chiếu sáng cổng dựa trên sự hiện diện.
* **Tính năng:** - Quét sự hiện diện của con người bằng sóng Radar vi sóng (mmWave).
  - Khắc phục điểm mù của cảm biến PIR truyền thống (nhận diện được vi chuyển động/nhịp thở).
  - Đóng/cắt hệ thống đèn chiếu sáng cổng hoàn toàn tự động.

## 📁 Cấu trúc Thư mục
* `/Node1_EdgeAI_Controller`: Mã nguồn cho ESP32-S3 (Phân luồng FreeRTOS, TinyML, AWS MQTT).
* `/Node2_Radar_GateLight`: Mã nguồn cho ESP32 đọc Radar.
* `/docs`: Báo cáo kỹ thuật, sơ đồ kiến trúc (Software/Hardware Architecture), và lưu đồ thuật toán FSM.

## 🛠️ Công nghệ & Linh kiện sử dụng
* **Phần cứng:** ESP32-S3 WROOM, ESP32, INMP441 (I2S Mic), VEML7700 (I2C Lux), Radar mmWave, Nguồn Switching 5V-20A.
* **Phần mềm:** C/C++, FreeRTOS, PlatformIO, Edge Impulse.
* **Cloud & Protocol:** AWS IoT Core, MQTT, Node-RED Dashboard, JSON.

## ⚙️ Hướng dẫn Cài đặt
1. Clone repository này về máy.
2. Mở dự án bằng **VS Code + PlatformIO Extension**.
3. Cấu hình thông tin Wi-Fi và nạp các chứng chỉ AWS (Certificate, Private Key, Root CA) vào file `Secrets.h` của từng Node.
4. Chọn đúng môi trường biên dịch trong `platformio.ini` và nhấn Upload.

## 👨‍💻 Tác giả
* **Tuyền** - *Embedded AI Programmer*