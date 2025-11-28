/*
 * SoftwareTimer.h
 *
 *  Created on: Nov 27, 2025
 *      Author: nguye
 */

#ifndef INC_SOFTWARETIMER_H_
#define INC_SOFTWARETIMER_H_

#define NUM_OF_TIMERS 2

extern int TIME_CYCLE;
extern int timer_flag[NUM_OF_TIMERS];

void setTimer(int idx, int dur);
void clearTimer(int idx);
void timerRun();

#endif /* INC_SOFTWARETIMER_H_ */
