#include <WiFi.h>

void setup() {
  Serial.begin(115200);
  delay(1000);

  Serial.println("\n--- ESP32-S3 Quick Test ---");
  Serial.printf("Chip Model: %s\n", ESP.getChipModel());
  Serial.printf("CPU Freq:   %d MHz\n", ESP.getCpuFreqMHz());
  Serial.printf("Free Heap:  %u bytes\n", ESP.getFreeHeap());
  Serial.printf("PSRAM:      %u bytes\n", ESP.getPsramSize());

  WiFi.mode(WIFI_STA);
  WiFi.disconnect();
  delay(100);

  int n = WiFi.scanNetworks();
  Serial.printf("Wi-Fi networks found: %d\n", n);
  for (int i = 0; i < n && i < 5; ++i) {
    Serial.printf("  %d: %s (%d dBm)\n", i + 1, WiFi.SSID(i).c_str(), WiFi.RSSI(i));
  }
}

void loop() {
  Serial.println("ESP32-S3 is alive...");
  delay(2000);
}
