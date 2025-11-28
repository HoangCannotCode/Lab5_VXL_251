/*
 * CommandParser.c
 *
 *  Created on: Nov 28, 2025
 *      Author: nguye
 */

#include "CommandParser.h"

void commandParserFSM() {
	if(statusParser == INITIATING) { // Trang thai bat dau
		if(temp == '!') { // Neu co tin hieu "!" thi bat dau doc -> status = WAIT_END
			statusParser = WAITING_4_END;
			commandIndex = 0;
		}
	} else if(statusParser == WAITING_4_END) {  // Trang thai doi nhap lenh
		if(temp == '#') {  // Neu co tin hieu "#" thi luu lenh va di den ham uartCommuniationFSM function -> commandFlag = 1
			statusParser = INITIATING;
			command[commandIndex] = '\0';
			commandFlag = 1;
		} else {
			if(temp == '!') { // Neu tiep tuc co tin hieu "!", reset lai bien doc command (commandIndex) va doc lai lenh
				commandIndex = 0;
			} else {
				command[commandIndex++] = temp;
				if(commandIndex == MAX_BUFFER_SIZE) {
					commandIndex = 0;
				}
			}
		}
	}
}
