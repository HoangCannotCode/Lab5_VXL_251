/*
 * UARTcommunication.c
 *
 *  Created on: Nov 28, 2025
 *      Author: nguye
 */

#include "UARTcommunication.h"

void uartCommuniationFSM(ADC_HandleTypeDef hadc1, UART_HandleTypeDef huart2) {
	if(statusUART == WAITING_4_RST) { // Trang thai doi command "RST"
		if(commandFlag == 1) {
			commandFlag = 0;
			if(command[0] == 'R' && command[1] == 'S' && command[2] == 'T') {
				HAL_ADC_Start(&hadc1);
				ADCvalue = HAL_ADC_GetValue(&hadc1); // Cap nhat gia tri cua ADC;
				HAL_ADC_Stop(&hadc1);
				HAL_UART_Transmit(&huart2, (void*)str, sprintf(str, "\r\n"), 1000);
				statusUART = DISPLAYING_ADC; // Chuyen trang thai sang hien thi tin hieu ra console
				setTimer(1, 10000); // Doi 10s truoc khi lap lai
			}
		}
	} else if(statusUART == DISPLAYING_ADC) { // Trang thai hien thi gia tri ADC ra console
		HAL_UART_Transmit(&huart2, (void*)str, sprintf(str, "!ADC = %lu#\r\n", ADCvalue), 1000); // Hien thi gia tri ADC ra console
		statusUART = WAITING_4_OK; // Chuyen trang thai sang doi command "OK"
	} else if(statusUART == WAITING_4_OK) { // Trang thoi doi command "OK"
		if(commandFlag == 1) {
			commandFlag = 0;
			if(command[0] == 'O' && command[1] == 'K') {
				HAL_UART_Transmit(&huart2, (void*)str, sprintf(str, "\r\n"), 1000);
				statusUART = WAITING_4_RST; // Chuyen trang thai sang doi command "RST"
				clearTimer(1);
			}
		}

		if(timer_flag[1] == 1) {
			statusUART = DISPLAYING_ADC; // Chuyen trang thai sang hien thi tin hieu ra console
			setTimer(1, 10000); // Doi 10s truoc khi lap lai
		}
	}
}
