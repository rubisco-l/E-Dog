/*
 * BlueTooth.h
 *
 *  Created on: Aug 27, 2025
 *      Author: 26603
 */

#ifndef INC_BLUETOOTH_H_
#define INC_BLUETOOTH_H_

#include <Face_Config.h>
#include <PetAction.h>
#include "usart.h"


extern uint8_t Action_Mode;
extern uint16_t SpeedDelay;
extern uint16_t SwingDelay;
extern uint8_t WeiBa;

extern uint16_t Sustainedmove;//持续运动，0为不持续运动，1为持续运动

extern uint8_t readBuffer;//用于存储接收到的蓝牙信号



#endif /* INC_BLUETOOTH_H_ */
