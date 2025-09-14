#include "face_config.h"
#include "oled.h"
#include "image.h"

FaceMode currentFaceMode = FACE_SLEEP; // 默认睡觉表情

void Face_Config(void) {
    switch (currentFaceMode) {
        case FACE_SLEEP:
            OLED_ShowImage(0, 0, 128, 64, Face_sleep);
            break;
        case FACE_STARE:
            OLED_ShowImage(0, 0, 128, 64, Face_stare);
            break;
        case FACE_HAPPY:
            OLED_ShowImage(0, 0, 128, 64, Face_happy);
            break;
        case FACE_MANIA:
            OLED_ShowImage(0, 0, 128, 64, Face_mania);
            break;
        case FACE_VERY_HAPPY:
            OLED_ShowImage(0, 0, 128, 64, Face_very_happy);
            break;
        case FACE_EYES:
            OLED_ShowImage(0, 0, 128, 64, Face_eyes);
            break;
        case FACE_HELLO:
            OLED_ShowImage(0, 0, 128, 64, Face_hello);
            break;
        default:
            // 默认显示睡觉表情
            OLED_ShowImage(0, 0, 128, 64, Face_sleep);
            break;
    }
    OLED_Update(); // 更新显示
}

