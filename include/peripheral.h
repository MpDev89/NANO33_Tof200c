/******************************************************************************
 *
 * Copyright (c) 2025 Marconatale Parise. All rights reserved.
 *
 * This file is part of proprietary software. Unauthorized copying, distribution,
 * or modification of this file, via any medium, is strictly prohibited without
 * prior written permission from the copyright holder.
 *
 *****************************************************************************/
/**
 * @file peripheral.h
 * @brief this file contain the functions prototype linked to peripherals to system functions
 *
 * The following functions will be implemented:
 * - peripheral_init() to initialize the peripherals
 * - VL53L0X_read_data() to read the distance from the VL53L0X sensor
 * - rgb_set_color() to set the color of the RGB LED
 * - get_is_task_elapsed() to check if a specific task has elapsed
 * 
 * 
 * @author Marconatale Parise
 * @date 04 October 2025
 *
 */

#ifndef __PERIPHERAL_H__
#define __PERIPHERAL_H__

#include "common.h"
#include "Adafruit_VL53L0X.h"
#include <Wire.h>
#include "task.h"
#include "HAL/pwm_hal.h"
#include "task.h"

// defined the pins for peripherals
#define RGB_BLUE_pin 2
#define RGB_GREEN_pin 3
#define RGB_RED_pin 4


// defined the channels for peripherals
#define TASK_500ms_ch  0
#define RGB_BLUE_ch  0
#define RGB_GREEN_ch  1
#define RGB_RED_ch  2

/**
 * @brief Initialize peripherals
 *
 * Initialize peripherals to asserve the functionalities of the system. 
 *
 * NO parameters are required for this function.
 *
 * @return void
 */
void peripheral_init();

/**
 * @brief Read distance measurement
 *
 * Read distance measurement from the VL53L0X sensor and return the value based on adafruit library.
 *
 * @param measure VL53L0X_RangingMeasurementData_t value to store the measurement data
 *
 * @return uint16_t Distance value in millimeters
 */
uint16_t VL53L0X_read_data(VL53L0X_RangingMeasurementData_t measure);

/**
 * @brief Set RGB LED color
 *
 * Set the color of the RGB LED by specifying the intensity of red, green, and blue components.
 *
 * @param redValue 8-bit value for red component (0-255)
 * @param greenValue 8-bit value for green component (0-255)
 * @param blueValue 8-bit value for blue component (0-255)
 * 
 * @return void
 */
void rgb_set_color(uint8_t redValue, uint8_t greenValue,  uint8_t blueValue);

/**
 * @brief Get if a specific task has elapsed
 *
 * Check if the time for a specific task in the task data structure has elapsed.
 *
 * @param channel 8-bit value that indicate channel of task structure
 * @param size 8-bit value that indicate number of tasks
 *
 * @return
 */
bool get_is_task_elapsed(uint8_t channel, uint8_t size);

#endif /* __PERIPHERAL_H__ */