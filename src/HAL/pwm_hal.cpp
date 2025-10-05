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
 * @file pwm_hal.c
 * @brief Abstraction of pwm interface 
 *
 * This implementation file provides an abstraction interface to manage pwm peripheral.
 * 
 * @author Marconatale Parise
 * @date 04 October 2025
 *
 */
#include "HAL/pwm_hal.h"


Pwm_t pwm_a[NUM_PWM_PERIP] = {};

/***********************************************************
 Function Definitions
***********************************************************/
void pwm_init(Pwm_t* p, uint8_t size){
  for (int i = 0; i < size; i++){
    p[i].pin = 0x00;
    p[i].status = true;
    p[i].direction = false;
    p[i].value = 0u;
  }
}

void pwm_set_pin(Pwm_t* p, uint8_t channel, uint8_t pin, uint8_t size){
	if(channel < size){
		if(pin != 0xFF){
      if(p[channel].status){ 
        p[channel].pin = pin;
        pinMode(pin, p[channel].direction ? OUTPUT : INPUT); // Set pin mode based on direction
      }
		}
	}
}

void pwm_set_direction(Pwm_t* p, uint8_t channel, bool direction, uint8_t size){
	if(channel < size){
    if(p[channel].status){ 
			p[channel].direction = direction;
      pinMode(p[channel].pin, direction ? OUTPUT : INPUT); // Set pin mode based on direction
    }
	}
}

void pwm_set_value(Pwm_t* p, uint8_t channel, uint8_t value, uint8_t size){
  if(channel < size){
		if(p[channel].status){
      p[channel].value = value;
      analogWrite(p[channel].pin, (int)value); // Write PWM value to pin
		}
	}
}


void pwm_print(Pwm_t* p, uint8_t channel){
  DEBUG_PRINT(p[channel].pin);
  DEBUG_PRINT("\t");
  DEBUG_PRINT(p[channel].status);
  DEBUG_PRINT("\t");
  DEBUG_PRINT(p[channel].direction);
  DEBUG_PRINT("\t");
  DEBUG_PRINT(p[channel].value);

}
