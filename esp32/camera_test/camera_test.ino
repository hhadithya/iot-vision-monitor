#include "esp_camera.h"
#include "Arduino.h"

// PSRAM IC required for OV2640 driver and high resolutions

// Camera pin definition for the Freenova ESP32-Wrover-CAM
#define PWDN_GPIO_NUM     -1
#define RESET_GPIO_NUM    -1
#define XCLK_GPIO_NUM     21
#define SIOD_GPIO_NUM     26
#define SIOC_GPIO_NUM     27

#define Y9_GPIO_NUM       35
#define Y8_GPIO_NUM       34
#define Y7_GPIO_NUM       39
#define Y6_GPIO_NUM       36
#define Y5_GPIO_NUM       19
#define Y4_GPIO_NUM       18
#define Y3_GPIO_NUM        5
#define Y2_GPIO_NUM        4
#define VREF_GPIO_NUM     -1 
#define HREF_GPIO_NUM     23
#define PCLK_GPIO_NUM     22
#define VSYNC_GPIO_NUM    25

// Not used, but defined for completeness (relevant for other modules)
#define D0_GPIO_NUM        -1
#define D1_GPIO_NUM        -1
#define D2_GPIO_NUM        -1
#define D3_GPIO_NUM        -1
#define D4_GPIO_NUM        -1
#define D5_GPIO_NUM        -1
#define D6_GPIO_NUM        -1
#define D7_GPIO_NUM        -1
#define CLOCK_GPIO_NUM     -1


void setup() {
  Serial.begin(115200);
  Serial.setDebugOutput(true);
  Serial.println();

  camera_config_t config;
  config.ledc_channel = LEDC_CHANNEL_0;
  config.ledc_timer = LEDC_TIMER_0;
  config.pin_d0 = Y2_GPIO_NUM;
  config.pin_d1 = Y3_GPIO_NUM;
  config.pin_d2 = Y4_GPIO_NUM;
  config.pin_d3 = Y5_GPIO_NUM;
  config.pin_d4 = Y6_GPIO_NUM;
  config.pin_d5 = Y7_GPIO_NUM;
  config.pin_d6 = Y8_GPIO_NUM;
  config.pin_d7 = Y9_GPIO_NUM;
  config.pin_xclk = XCLK_GPIO_NUM;
  config.pin_pclk = PCLK_GPIO_NUM;
  config.pin_vsync = VSYNC_GPIO_NUM;
  config.pin_pwdn = PWDN_GPIO_NUM;
  config.pin_reset = RESET_GPIO_NUM;

  config.pin_href = HREF_GPIO_NUM;
  config.pin_sscb_sda = SIOD_GPIO_NUM;
  config.pin_sscb_scl = SIOC_GPIO_NUM;
  config.xclk_freq_hz = 20000000; // 20 MHz is common

  // Set pixel format and frame size (QCIF is small and good for testing)
  config.pixel_format = PIXFORMAT_JPEG; // Or PIXFORMAT_RGB565
  config.frame_size = FRAMESIZE_QCIF; // Smallest frame size
  config.fb_count = 1;   // Use a single buffer – less RAM usage, may drop frames

  // Initialize camera
  esp_err_t err = esp_camera_init(&config);

  if (err != ESP_OK) {
    Serial.printf("Camera init failed with error 0x%x", err);
  } else {
    Serial.println("Camera init success!");
  }

}

void loop() {
  delay(10000);
}
