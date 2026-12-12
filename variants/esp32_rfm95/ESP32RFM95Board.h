#pragma once

#include <Arduino.h>
#include <helpers/ESP32Board.h>

class ESP32RFM95Board : public ESP32Board {
public:
  uint32_t getIRQGpio() override {
    // SX1276 uses DIO0 as the primary receive interrupt.
    return P_LORA_DIO_0;
  }

  const char* getManufacturerName() const override {
    return "Generic ESP32 RFM95";
  }
};