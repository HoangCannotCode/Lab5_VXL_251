/*
 * UARTcommunication.h
 *
 *  Created on: Nov 28, 2025
 *      Author: nguye
 */

#ifndef INC_UARTCOMMUNICATION_H_
#define INC_UARTCOMMUNICATION_H_

#include "main.h"
#include "SoftwareTimer.h"
#include "global.h"
#include "CommandParser.h"
#include "stdio.h"
#include "stdlib.h"

void uartCommuniationFSM(ADC_HandleTypeDef hadc1, UART_HandleTypeDef huart2);

#endif /* INC_UARTCOMMUNICATION_H_ */
