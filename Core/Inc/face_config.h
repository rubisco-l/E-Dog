/*
 * face_config.h
 *
 *  Created on: Sep 2, 2025
 *      Author: 14857
 */

#ifndef __FACE_CONFIG_H
#define __FACE_CONFIG_H

#include "main.h"

// 表情模式枚举
typedef enum {
    FACE_SLEEP = 0,
    FACE_STARE,
    FACE_HAPPY,
    FACE_MANIA,
    FACE_VERY_HAPPY,
    FACE_EYES,
    FACE_HELLO
} FaceMode;

extern FaceMode currentFaceMode; // 当前表情模式

void Face_Config(void); // 根据模式更新表情

#endif
