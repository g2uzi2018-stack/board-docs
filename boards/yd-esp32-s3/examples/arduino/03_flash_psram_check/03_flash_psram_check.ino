// 打印当前固件识别到的容量，模组型号以金属盖丝印为准。
void setup() {
  Serial.begin(115200);
  delay(800);
  Serial.println();
  Serial.println("=== ESP32-S3 memory check ===");
  Serial.printf("Chip model : %s rev %d\n", ESP.getChipModel(), ESP.getChipRevision());
  Serial.printf("CPU freq   : %u MHz\n", ESP.getCpuFreqMHz());
  const unsigned long flashBytes = ESP.getFlashChipSize();
  Serial.printf("Flash size : %lu bytes (%.2f MiB)\n",
                flashBytes, flashBytes / (1024.0 * 1024.0));
  Serial.printf("Sketch     : %u bytes\n", ESP.getSketchSize());
  Serial.printf("Free heap  : %u bytes\n", ESP.getFreeHeap());

  const unsigned long psramBytes = ESP.getPsramSize();
  Serial.printf("PSRAM size : %lu bytes (%.2f MiB)\n",
                psramBytes, psramBytes / (1024.0 * 1024.0));
  // 即使编译时启用了 PSRAM，初始化失败也可能读到 0。
  if (psramBytes == 0) {
    Serial.println("PSRAM unavailable. Check the module marking and PSRAM settings.");
  } else {
    Serial.printf("Free PSRAM : %u bytes\n", ESP.getFreePsram());
  }
}

void loop() {}
