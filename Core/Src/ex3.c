/*
 * ex3.c
 *
 *  Created on: Sep 30, 2026
 *      Author: PC
 */

#include "ex3.h"

void ex3_run(void)
{
    static int cnt = 0;

    // TRẠNG THÁI BAN ĐẦU (cnt = 0):
    if (cnt == 0) {
        // Trục Bắc-Nam (NS): XANH SÁNG, Vàng tắt, Đỏ tắt
        HAL_GPIO_WritePin(GPIOA, GREEN_NS_Pin, GPIO_PIN_RESET);
        HAL_GPIO_WritePin(GPIOA, YELLOW_NS_Pin, GPIO_PIN_SET);
        HAL_GPIO_WritePin(GPIOA, RED_NS_Pin, GPIO_PIN_SET);

        // Trục Đông-Tây (EW): Xanh tắt, Vàng tắt, ĐỎ SÁNG
        HAL_GPIO_WritePin(GPIOA, GREEN_EW_Pin, GPIO_PIN_SET);
        HAL_GPIO_WritePin(GPIOA, YELLOW_EW_Pin, GPIO_PIN_SET);
        HAL_GPIO_WritePin(GPIOA, RED_EW_Pin, GPIO_PIN_RESET);
    }

    // Giây thứ 3: Trục Bắc-Nam hết Xanh, chuyển sang VÀNG. (Đông-Tây vẫn Đỏ)
    if (cnt == 3) {
        HAL_GPIO_WritePin(GPIOA, GREEN_NS_Pin, GPIO_PIN_SET);
        HAL_GPIO_WritePin(GPIOA, YELLOW_NS_Pin, GPIO_PIN_RESET);
    }

    // Giây thứ 5: Trục Bắc-Nam hết Vàng, chuyển sang ĐỎ.
    if (cnt == 5) {
        HAL_GPIO_WritePin(GPIOA, YELLOW_NS_Pin, GPIO_PIN_SET);
        HAL_GPIO_WritePin(GPIOA, RED_NS_Pin, GPIO_PIN_RESET);

        // Đồng thời: Trục Đông-Tây hết Đỏ, chuyển sang XANH.
        HAL_GPIO_WritePin(GPIOA, RED_EW_Pin, GPIO_PIN_SET);
        HAL_GPIO_WritePin(GPIOA, GREEN_EW_Pin, GPIO_PIN_RESET);
    }

    // Giây thứ 8: Trục Đông-Tây hết Xanh, chuyển sang VÀNG. (Bắc-Nam vẫn Đỏ)
    if (cnt == 8) {
        HAL_GPIO_WritePin(GPIOA, GREEN_EW_Pin, GPIO_PIN_SET);
        HAL_GPIO_WritePin(GPIOA, YELLOW_EW_Pin, GPIO_PIN_RESET);
    }

    // Giây thứ 10: Reset lại chu kỳ như trạng thái ban đầu
    if (cnt == 10) {
        HAL_GPIO_WritePin(GPIOA, RED_NS_Pin, GPIO_PIN_SET);
        HAL_GPIO_WritePin(GPIOA, GREEN_NS_Pin, GPIO_PIN_RESET); // Bắc-Nam Xanh lại

        HAL_GPIO_WritePin(GPIOA, YELLOW_EW_Pin, GPIO_PIN_SET);
        HAL_GPIO_WritePin(GPIOA, RED_EW_Pin, GPIO_PIN_RESET);   // Đông-Tây Đỏ lại

        cnt = -1; // Trừ đi 1 để lệnh cnt++ bên dưới cộng lại thành 0
    }

    cnt++;
    HAL_Delay(1000);
}
