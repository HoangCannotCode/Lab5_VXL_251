/*
 * SoftwareTimer.c
 *
 *  Created on: Nov 27, 2025
 *      Author: nguye
 */


#include "SoftwareTimer.h"

int TIME_CYCLE,
	timer_counter[NUM_OF_TIMERS] = {0},
	timer_flag[NUM_OF_TIMERS] = {0};

void setTimer(int idx, int dur) {
	timer_counter[idx] = dur / TIME_CYCLE;
	timer_flag[idx] = 0;
}

void clearTimer(int idx) {
	timer_counter[idx] = 0;
	timer_flag[idx] = 0;
}

void timerRun() {
	for(int i = 0; i < NUM_OF_TIMERS; i++) {
		if(timer_counter[i] > 0) {
			timer_counter[i]--;
			if(timer_counter[i] == 0) {
				timer_flag[i] = 1;
			}
		}
	}
}
