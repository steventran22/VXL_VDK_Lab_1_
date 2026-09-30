/*
 * ex8.c
 *
 *  Created on: Sep 30, 2026
 *      Author: PC
 */

#include "ex8.h"
#include "ex7.h" // Tận dụng hàm clearAllClock() từ Bài 7

static uint16_t clock_pins[12] = {
    GPIO_PIN_4, GPIO_PIN_5, GPIO_PIN_6, GPIO_PIN_7,
    GPIO_PIN_8, GPIO_PIN_9, GPIO_PIN_10, GPIO_PIN_11,
    GPIO_PIN_12, GPIO_PIN_13, GPIO_PIN_14, GPIO_PIN_15
};

// Hiện thực hàm setNumberOnClock(int num) theo yêu cầu Bài 8
void setNumberOnClock(int num) {
    if (num >= 0 && num < 12) {
        HAL_GPIO_WritePin(GPIOA, clock_pins[num], GPIO_PIN_RESET); // Mức 0 = Bật sáng LED
    }
}

void ex8_run(void) {
    while (1) {
        for (int i = 0; i < 12; i++) {
            clearAllClock();           // Tắt hết các LED trước đó
            setNumberOnClock(i);       // Bật LED tại vị trí giờ thứ i
            HAL_Delay(1000);            // Dừng 1000ms quan sát
        }
    }
}
