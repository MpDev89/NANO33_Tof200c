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
 * @file task.h
 * @brief this file contain the functions prototype to create an abstract interface 
 * to manage tasks based on Arduino framework 
 *
 * The following functions will be implemented:
 * - task_init() to initialize the task data structure
 * - task_set_timer() to set the timer value for a specific task
 * - task_is_elapsed() to check if the time for a specific task has elapsed
 * - task_reset() to reset the counter if go over time based on param_time
 * 
 * 
 * @author Marconatale Parise
 * @date 04 October 2025
 *
 */
#ifndef __TASK_H__
#define __TASK_H__

#include "common.h"

#define NUM_TASKS 1 // number of tasks

typedef struct
{
	uint16_t	timer;
	bool 		status;
	bool		elapsed;
  uint32_t old_time;
  uint32_t act_time;
}Task_t;

/**
 * @brief Initialize task data structure
 *
 * Initialize task data structure with default values.
 *
 * @param t Task_t struct pointer   
 * @param size 8-bit value that indicate number of digital array 
 *
 * @return void
 */
void task_init(Task_t* t, uint8_t size);

/**
 * @brief Set timer value
 *
 * Set timer value in milliseconds for a specific task in the task data structure.
 *
 * @param t Task_t struct pointer   
 * @param size 8-bit value that indicate number of digital array 
 *
 * @return void
 */
void task_set_timer(Task_t* t, uint8_t channel, uint16_t value, uint8_t size);

/**
 * @brief verify if the time for a specific task has elapsed
 *
 * check if the time for a specific task in the task data structure has elapsed.
 *
 * @param t Task_t struct pointer
 * @param channel 8-bit value that indicate channel of task structure
 * @param size 8-bit value that indicate number of tasks
 *
 * @return void
 */
bool task_is_elapsed(Task_t* t, uint8_t channel, uint8_t size);

/**
 * @brief Task reset
 *
 * Reset counter if go over time based on param_time
 *
 * @param t Task_t struct pointer
 * @param channel 8-bit value that indicate channel of task structure
 * @param threshold 8-bit value that identify threshold to reset the counter
 * @param param_time 8-bit value to take a margin of time to reset the counter
 * @param size 8-bit value that indicate number of tasks
 *
 * @return void
 */
void task_reset(Task_t* t, uint8_t channel, int64_t threshold, uint8_t param_time, uint8_t size );


#endif /* __TASK_H__ */










