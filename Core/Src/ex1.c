/*
 * ex1.c
 *
 *  Created on: 30 thg 9, 2026
 *      Author: PC
 */


#include "ex1.h"

void ex1_run(void)
{
    // Bật LED Đỏ (PA5 Sáng), Tắt LED Vàng (PA6 Tắt)
    HAL_GPIO_WritePin(GPIOA, GPIO_PIN_5, GPIO_PIN_RESET);
    HAL_GPIO_WritePin(GPIOA, GPIO_PIN_6, GPIO_PIN_SET);
    HAL_Delay(2000);

    // Tắt LED Đỏ (PA5 Tắt), Bật LED Vàng (PA6 Sáng)
    HAL_GPIO_WritePin(GPIOA, GPIO_PIN_5, GPIO_PIN_SET);
    HAL_GPIO_WritePin(GPIOA, GPIO_PIN_6, GPIO_PIN_RESET);
    HAL_Delay(2000);
}
