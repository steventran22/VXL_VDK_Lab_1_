/*
 * ex9.c
 *
 *  Created on: Sep 30, 2026
 *      Author: PC
 */

#include "ex9.h"

static uint16_t clock_pins[12] = {
    GPIO_PIN_4, GPIO_PIN_5, GPIO_PIN_6, GPIO_PIN_7,
    GPIO_PIN_8, GPIO_PIN_9, GPIO_PIN_10, GPIO_PIN_11,
    GPIO_PIN_12, GPIO_PIN_13, GPIO_PIN_14, GPIO_PIN_15
};

void clearNumberOnClock(int num) {
    if (num >= 0 && num < 12) {
        HAL_GPIO_WritePin(GPIOA, clock_pins[num], GPIO_PIN_SET);
    }
}

void ex9_run(void) {
    while (1) {
        for (int i = 0; i < 12; i++) {
            HAL_GPIO_WritePin(GPIOA, clock_pins[i], GPIO_PIN_RESET);
        }
        HAL_Delay(1000);

        for (int i = 0; i < 12; i++) {
            clearNumberOnClock(i);
            HAL_Delay(200);
        }
    }
}
