/*
 * global.h
 *
 *  Created on: Nov 27, 2025
 *      Author: nguye
 */

#ifndef INC_GLOBAL_H_
#define INC_GLOBAL_H_

#include "main.h"

// Trang thai parser
#define INITIATING 0
#define WAITING_4_END 1

// Trang thai UART
#define WAITING_4_RST 10
#define DISPLAYING_ADC 11
#define WAITING_4_OK 12

#define MAX_BUFFER_SIZE 30

extern int statusParser;
extern int statusUART;

// Bien doc du lieu
extern uint8_t temp;
extern uint8_t buffer[MAX_BUFFER_SIZE];
extern uint8_t indexBuffer;
extern uint8_t bufferFlag;

// Bien doc lenh
extern uint8_t commandFlag;
extern uint8_t command[MAX_BUFFER_SIZE];
extern uint8_t commandIndex;

// Hien thi len console
extern char str[50];

// Gia tri ADC
extern uint32_t ADCvalue;

#endif /* INC_GLOBAL_H_ */
