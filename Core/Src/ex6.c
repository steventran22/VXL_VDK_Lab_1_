/*
 * ex6.c
 *
 *  Created on: Sep 30, 2026
 *      Author: PC
 */

#include "ex6.h"

void ex6_run(void)
{
    // Mảng chứa các chân GPIO tương ứng từ 0h đến 11h (PA4 đến PA15)
    uint16_t clock_pins[12] = {
        GPIO_PIN_4,  // 0 (12 giờ)
        GPIO_PIN_5,  // 1 (1 giờ)
        GPIO_PIN_6,  // 2 (2 giờ)
        GPIO_PIN_7,  // 3 (3 giờ)
        GPIO_PIN_8,  // 4 (4 giờ)
        GPIO_PIN_9,  // 5 (5 giờ)
        GPIO_PIN_10, // 6 (6 giờ)
        GPIO_PIN_11, // 7 (7 giờ)
        GPIO_PIN_12, // 8 (8 giờ)
        GPIO_PIN_13, // 9 (9 giờ)
        GPIO_PIN_14, // 10 (10 giờ)
        GPIO_PIN_15  // 11 (11 giờ)
    };

    while (1)
    {
        for (int i = 0; i < 12; i++) {
            // Tắt tất cả các LED trước (mức 1 = tắt đối với LED Anode chung)
            for (int j = 0; j < 12; j++) {
                HAL_GPIO_WritePin(GPIOA, clock_pins[j], GPIO_PIN_SET);
            }

            // Bật LED tại vị trí giờ thứ i (mức 0 = sáng)
            HAL_GPIO_WritePin(GPIOA, clock_pins[i], GPIO_PIN_RESET);

            // Dừng 200ms để quan sát hiệu ứng chạy vòng tròn
            HAL_Delay(200);
        }
    }
}
