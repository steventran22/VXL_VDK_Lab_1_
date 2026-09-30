/*
 * ex7.c
 *
 *  Created on: Sep 30, 2026
 *      Author: PC
 */

#include "ex7.h"

static uint16_t clock_pins[12] = {
    GPIO_PIN_4, GPIO_PIN_5, GPIO_PIN_6, GPIO_PIN_7,
    GPIO_PIN_8, GPIO_PIN_9, GPIO_PIN_10, GPIO_PIN_11,
    GPIO_PIN_12, GPIO_PIN_13, GPIO_PIN_14, GPIO_PIN_15
};

void clearAllClock(void) {
    for (int i = 0; i < 12; i++) {
        HAL_GPIO_WritePin(GPIOA, clock_pins[i], GPIO_PIN_SET);
    }
}

void ex7_run(void) {
    while (1) {
        clearAllClock();
        HAL_Delay(1000);
        for (int i = 0; i < 12; i++) {
            clearAllClock();
            HAL_GPIO_WritePin(GPIOA, clock_pins[i], GPIO_PIN_RESET);
            HAL_Delay(200);
        }
    }
}
