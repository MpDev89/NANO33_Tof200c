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
 * @file peripheral.c
 * @brief peripheral functions implemented
 *
 * This implementation file provides the functions that set up peripheral pins 
 * based on the system requirements.
 * 
 * @author Marconatale Parise
 * @date 04 October 2025
 *
 */

#include "peripheral.h"


extern Pwm_t pwm_a[NUM_PWM_PERIP]; // array of digital peripherals
extern Task_t task_a[NUM_TASKS]; // array of tasks

Adafruit_VL53L0X lox = Adafruit_VL53L0X();

/***********************************************************
 Function Definitions
***********************************************************/
void peripheral_init() {

   // Initialize the task array
   task_init(task_a, NUM_TASKS);
   task_set_timer(task_a, TASK_500ms_ch, 500, NUM_TASKS); // set timer for task 0 to 500 ms

    // Initialize the digital array
    pwm_init(pwm_a, NUM_PWM_PERIP);
   
    // Set up RGB blue pin
    pwm_set_pin(pwm_a, RGB_BLUE_ch, RGB_BLUE_pin, NUM_PWM_PERIP);
    pwm_set_direction(pwm_a, RGB_BLUE_ch, true, NUM_PWM_PERIP); // Set as output
    
    // Set up RGB green pin
    pwm_set_pin(pwm_a, RGB_GREEN_ch, RGB_GREEN_pin, NUM_PWM_PERIP);
    pwm_set_direction(pwm_a, RGB_GREEN_ch, true, NUM_PWM_PERIP); // Set as output

    // Set up RGB red pin
    pwm_set_pin(pwm_a, RGB_RED_ch, RGB_RED_pin, NUM_PWM_PERIP);
    pwm_set_direction(pwm_a, RGB_RED_ch, true, NUM_PWM_PERIP); // Set as output


   if (!lox.begin()) {
    Serial.println(F("Failed to boot VL53L0X"));
    while(1);
   }
   Serial.println("Welcome to TOF200C demo using Nano 33 IoT!");
  
 }

uint16_t VL53L0X_read_data(VL53L0X_RangingMeasurementData_t measure){
  uint16_t data = 0;
  Serial.print("Reading a measurement... ");
  lox.rangingTest(&measure, false); // pass in 'true' to get debug data printout!

  if (measure.RangeStatus != 4) {  // phase failures have incorrect data
    Serial.print("Distance (mm): ");
    data = measure.RangeMilliMeter;
    Serial.println(data);
  } else {
    Serial.println(" out of range ");
  }
  return data;
} 

void rgb_set_color(uint8_t redValue, uint8_t greenValue,  uint8_t blueValue) {
   pwm_set_value(pwm_a, RGB_RED_ch, redValue, NUM_PWM_PERIP);
   pwm_set_value(pwm_a, RGB_GREEN_ch, greenValue, NUM_PWM_PERIP);
   pwm_set_value(pwm_a, RGB_BLUE_ch, blueValue, NUM_PWM_PERIP);
}

bool get_is_task_elapsed(uint8_t channel, uint8_t size){
  if(channel < size){
    return task_is_elapsed(task_a, channel, size);
  }
  return false;
}


