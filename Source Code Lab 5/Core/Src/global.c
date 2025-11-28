/*
 * global.c
 *
 *  Created on: Nov 28, 2025
 *      Author: nguye
 */

#include "global.h"
int statusParser = INITIATING;
int statusUART = WAITING_4_RST;

uint8_t temp = 0;
uint8_t buffer[MAX_BUFFER_SIZE];
uint8_t indexBuffer = 0;
uint8_t bufferFlag = 0;

uint8_t command[MAX_BUFFER_SIZE];
uint8_t commandIndex = 0;
uint8_t commandFlag = 0;

char str[50];
uint32_t ADCvalue = 0;
