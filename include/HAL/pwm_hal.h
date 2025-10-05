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
 * @file pwm_hal.h
 * @brief this file contain the functions prototype to create an abstract interface 
 * to manage pwm pins
 *
 * The following functions will be implemented:
 * - pwm_init() to initialize the pwm array
 * - pwm_set_pin() to set pin value for a specific channel
 * - pwm_set_direction() to set pwm pin direction
 * - pwm_set_value() to set pwm output value
 * - pwm_read() to read pwm value
 * - pwm_print() to print status of pwm channel
 * 
 * @author Marconatale Parise
 * @date 04 October 2025
 *
 */
#ifndef __PWM_HAL_H__
#define __PWM_HAL_H__

#include "common.h"

#define NUM_PWM_PERIP 3 // number of pwm peripherals

typedef struct
{
	uint8_t			pin;
	bool 			status;
  bool 			direction; // true if output, false if input
  uint8_t 			value; //range from 0 to 255
}Pwm_t;

/**
 * @brief Initialize pwm array
 *
 * Initialize the pwm array with a given size and set default values.
 *
 * @param d 8-bit struct pointer to an n-element data array
 * @param size 8-bit value that indicate number of pwm array 
 *
 * @return void
 */
void pwm_init(Pwm_t* d, uint8_t size);

/**
 * @brief Set pin value for a specific channel
 *
 * set pin value for a specific channel in the pwm array.
 *
 * @param d 8-bit struct pointer to an n-element data array
 * @param channel 8-bit value that indicate channel of pwm array 
 * @param pin 8-bit value that indicate pin number used for peripheral 
 * @param size 8-bit value that indicate number of pwm array 
 *
 * @return void
 */
void pwm_set_pin(Pwm_t* d, uint8_t channel, uint8_t pin, uint8_t size);

/**
 * @brief Set pwm pin direction
 *
 * set pwm pin direction for a specific channel in the pwm array.
 *
 * @param d 8-bit struct pointer to an n-element data array
 * @param channel 8-bit value that indicate channel of pwm array 
 * @param direction bool value that indicate direction of pwm function (true for output, false for input)
 * @param size 8-bit value that indicate number of pwm array 
 *
 * @return void
 */
void pwm_set_direction(Pwm_t* d, uint8_t channel, bool direction, uint8_t size); 

/**
 * @brief Set pwm output value
 *
 * set pwm output value for a specific channel in the pwm array.
 *
 * @param d 8-bit struct pointer to an n-element data array
 * @param channel 8-bit value that indicate channel of pwm array 
 * @param value 8-bit value indicate value of the pwm output (0-255) where 255 is duty cycle of 100%
 * @param size 8-bit value that indicate number of pwm array 
 *
 * @return void
 */
void pwm_set_value(Pwm_t* d, uint8_t channel, uint8_t value, uint8_t size); 


/**
 * @brief Print status of pwm channel
 *
 * Print status of pwm channel to the serial monitor.
 *
 * @param d 8-bit struct pointer to an n-element data array
 * @param channel 8-bit value that indicate channel of pwm array 
 *
 * @return void
 */
void pwm_print(Pwm_t* d, uint8_t channel); 


#endif /* __PWM_HAL_H__ */










