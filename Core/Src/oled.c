#include "oled.h"
#include "image.h"
#include <string.h>


static I2C_HandleTypeDef *oled_i2c;  // 保存I2C句柄
static uint8_t oled_buffer[OLED_WIDTH * OLED_HEIGHT / 8];

// 私有函数
static void OLED_WriteCommand(uint8_t cmd) {
    uint8_t buf[2] = {0x00, cmd};
    HAL_I2C_Master_Transmit(oled_i2c, OLED_I2C_ADDRESS, buf, 2, HAL_MAX_DELAY);
}

static void OLED_WriteData(uint8_t data) {
    uint8_t buf[2] = {0x40, data};
    HAL_I2C_Master_Transmit(oled_i2c, OLED_I2C_ADDRESS, buf, 2, HAL_MAX_DELAY);
}

void OLED_Init(I2C_HandleTypeDef *hi2c) {
    oled_i2c = hi2c;  // 保存I2C句柄
    HAL_Delay(100);


    // SSD1306初始化序列
    OLED_WriteCommand(0xAE); // 关闭显示
    OLED_WriteCommand(0xD5); // 设置时钟分频
    OLED_WriteCommand(0x80);
    OLED_WriteCommand(0xA8); // 设置多路复用率
    OLED_WriteCommand(0x3F);
    OLED_WriteCommand(0xD3); // 设置显示偏移
    OLED_WriteCommand(0x00);
    OLED_WriteCommand(0x40); // 设置起始行
    OLED_WriteCommand(0x8D); // 电荷泵设置
    OLED_WriteCommand(0x14);
    OLED_WriteCommand(0x20); // 内存模式
    OLED_WriteCommand(0x00);
    OLED_WriteCommand(0xA1); // 段重映射
    OLED_WriteCommand(0xC8); // 扫描方向
    OLED_WriteCommand(0xDA); // COM引脚配置
    OLED_WriteCommand(0x12);
    OLED_WriteCommand(0x81); // 对比度控制
    OLED_WriteCommand(0xCF);
    OLED_WriteCommand(0xD9); // 预充电周期
    OLED_WriteCommand(0xF1);
    OLED_WriteCommand(0xDB); // VCOMH反选电平
    OLED_WriteCommand(0x40);
    OLED_WriteCommand(0xA4); // 恢复显示内容
    OLED_WriteCommand(0xA6); // 正常显示
    OLED_WriteCommand(0xAF); // 开启显示

    OLED_Clear();
}

void OLED_Clear(void) {
    memset(oled_buffer, 0, sizeof(oled_buffer));
    OLED_Update();
}

void OLED_ShowImage(uint8_t x, uint8_t y, uint8_t width, uint8_t height, const uint8_t *image) {
    if (x + width > 128) width = 128 - x;
    if (y + height > 64)  height = 64 - y;

    uint8_t page_start = y / 8;
    uint8_t page_end = (y + height + 7) / 8;

    for (uint8_t page = page_start; page < page_end; page++) {
        uint8_t start_col = x + OLED_COL_OFFSET; // <-- 偏移应用在这里

        OLED_WriteCommand(0xB0 + page);                       // 页地址
        OLED_WriteCommand(0x00 + (start_col & 0x0F));         // 列地址低四位
        OLED_WriteCommand(0x10 + ((start_col >> 4) & 0x0F));  // 列地址高四位

        for (uint8_t col = 0; col < width; col++) {
            uint16_t img_index = col + (page - page_start) * width;
            uint8_t data = 0x00;
            if (img_index < (uint16_t)width * (height / 8 ? height / 8 : 1)) {
                data = image[img_index];
            }
            OLED_WriteData(data);
            oled_buffer[(x + col) + page * 128] = data;
        }
    }
}

void OLED_Update(void) {
    for (uint8_t page = 0; page < 8; page++) {
        uint8_t start_col = OLED_COL_OFFSET; // 写整屏时也要加偏移
        OLED_WriteCommand(0xB0 + page);
        OLED_WriteCommand(0x00 + (start_col & 0x0F));
        OLED_WriteCommand(0x10 + ((start_col >> 4) & 0x0F));
        for (uint8_t col = 0; col < 128; col++) {
            OLED_WriteData(oled_buffer[col + page * 128]);
        }
    }
}




