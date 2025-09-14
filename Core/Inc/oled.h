/*
 * oled.h
 *
 *  Created on: Sep 2, 2025
 *      Author: 14857
 */

#ifndef __OLED_H
#define __OLED_H

#include "stm32f1xx_hal.h"

// OLED 配置
#define OLED_I2C_ADDRESS    0x78   // I2C设备地址
#define OLED_WIDTH          128
#define OLED_HEIGHT         64
#define OLED_COL_OFFSET 2   // 若模块需要偏移，设为2；若不需要，设0


// OLED 函数原型
void OLED_Init(I2C_HandleTypeDef *hi2c);
void OLED_Clear(void);
void OLED_ShowImage(uint8_t x, uint8_t y, uint8_t width, uint8_t height, const uint8_t *image);
void OLED_Update(void);

#endif
