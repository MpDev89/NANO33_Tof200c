#include "peripheral.h"
#include "task.h"

int clamp(int value, int min, int max);

void setup() {
  Serial.begin(115200);
  while (! Serial) {
    delay(1);
  }
  peripheral_init();
}


void loop() {
  VL53L0X_RangingMeasurementData_t measure;
  uint16_t data = 0;
  uint16_t value = 0;

  if (get_is_task_elapsed(TASK_500ms_ch, NUM_TASKS)) {
    //Serial.println("500 ms task elapsed");
    data = VL53L0X_read_data(measure);
    value = clamp(data, 0, 1000);

    if (value <= 500) {
          // Interpolate from Blue (0, 0, 255) to Green (0, 255, 0)
          float ratio = value / 500.0f;
          rgb_set_color(0, (uint8_t)(255 * ratio), (uint8_t)(255 * (1.0f - ratio)));
    } else {
          // Interpolate from Green (0, 255, 0) to Red (255, 0, 0)
          float ratio = (value - 500) / 500.0f;
          rgb_set_color((uint8_t)(255 * ratio), (uint8_t)(255 * (1.0f - ratio)), 0);
    }
  }
}


// Clamp helper to ensure value is in range [0, 1000]
int clamp(int value, int min, int max) {
    if (value < min) return min;
    if (value > max) return max;
    return value;
}