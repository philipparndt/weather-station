#pragma once

#include <string>

#include "esphome/components/text_sensor/text_sensor.h"
#include "esphome/components/uart/uart.h"
#include "esphome/core/component.h"

namespace esphome {
namespace uart_line {

/// Publishes every line received on the UART as the sensor's state.
class UartLineTextSensor : public text_sensor::TextSensor, public Component, public uart::UARTDevice {
 public:
  void loop() override {
    while (this->available()) {
      uint8_t c;
      if (!this->read_byte(&c))
        return;
      if (c == '\n') {
        if (!this->line_.empty())
          this->publish_state(this->line_);
        this->line_.clear();
      } else if (c != '\r' && c != 0 && this->line_.size() < MAX_LINE_LENGTH) {
        this->line_.push_back(static_cast<char>(c));
      }
    }
  }

 protected:
  static constexpr size_t MAX_LINE_LENGTH = 1023;
  std::string line_;
};

}  // namespace uart_line
}  // namespace esphome
