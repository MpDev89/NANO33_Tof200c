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
 * @file task.c
 * @brief Abstraction of task management interface
 *
 * This implementation file provides an abstraction of task management 
 * using Arduino framework.
 * 
 * @author Marconatale Parise
 * @date 04 October 2025
 *
 */
#include "task.h"


Task_t task_a[NUM_TASKS] = {};

/***********************************************************
 Function Definitions
***********************************************************/
void task_init(Task_t* t, uint8_t size){
  for (int i = 0; i < size; i++){
    t[i].timer = 0;
    t[i].status = true;
    t[i].elapsed = false;
    t[i].act_time = 0xFFFF;
    t[i].old_time = 0xFFFF;
  }
}

void task_set_timer(Task_t* t, uint8_t channel, uint16_t value, uint8_t size){
  if(channel < size)  {
    if(t[channel].status){
      t[channel].timer = value;
    }
  }
}

bool task_is_elapsed(Task_t* t, uint8_t channel, uint8_t size){
  if(channel< size)  {
    if(t[channel].status){
      if (t[channel].timer != 0xFFFF){
        t[channel].act_time = millis();
        
        int64_t diff_time = abs(t[channel].act_time - t[channel].old_time);
        task_reset(t, channel, diff_time, 2, size);
        //Serial.print("Old time: "); Serial.println(t[channel].old_time);
        //Serial.print("Act time: "); Serial.println(t[channel].act_time);
        if( diff_time == t[channel].timer){
          t[channel].elapsed = true;
          t[channel].old_time = t[channel].act_time;
        }else{
          t[channel].elapsed = false;
        } 
      }
    } 
  }
  return t[channel].elapsed;
}

void task_reset(Task_t* t, uint8_t channel, int64_t threshold, uint8_t param_time, uint8_t size ){
  if(channel < size)  {
    if(t[channel].status){
      if (t[channel].timer != 0xFFFF){
        if((threshold >= t[channel].timer * param_time) || (threshold < (t[channel].timer * -1))){         
          t[channel].act_time = millis();
          t[channel].old_time = millis();
        }
      }
    }
  }
}
