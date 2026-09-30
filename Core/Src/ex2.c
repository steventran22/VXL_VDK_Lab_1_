/*
 * ex2.c
 *
 *  Created on: Sep 30, 2026
 *      Author: PC
 */

#include "ex2.h"

void ex2_run(void)
{
    int timer_cnt = 0; // Biến đếm thời gian (tính bằng giây)

    while(1)
    {
        // 1. Nếu thời gian từ 0 đến 4 giây (tổng 5 giây) -> Bật Đỏ
        if (timer_cnt < 5) {
            HAL_GPIO_WritePin(GPIOA, GPIO_PIN_5, GPIO_PIN_RESET); // Đỏ Sáng
            HAL_GPIO_WritePin(GPIOA, GPIO_PIN_6, GPIO_PIN_SET);   // Vàng Tắt
            HAL_GPIO_WritePin(GPIOA, GPIO_PIN_7, GPIO_PIN_SET);   // Xanh Tắt
        }
        // 2. Nếu thời gian từ 5 đến 7 giây (tổng 3 giây) -> Bật Xanh
        else if (timer_cnt < 8) {
            HAL_GPIO_WritePin(GPIOA, GPIO_PIN_5, GPIO_PIN_SET);   // Đỏ Tắt
            HAL_GPIO_WritePin(GPIOA, GPIO_PIN_6, GPIO_PIN_SET);   // Vàng Tắt
            HAL_GPIO_WritePin(GPIOA, GPIO_PIN_7, GPIO_PIN_RESET); // Xanh Sáng
        }
        // 3. Nếu thời gian từ 8 đến 9 giây (tổng 2 giây) -> Bật Vàng
        else if (timer_cnt < 10) {
            HAL_GPIO_WritePin(GPIOA, GPIO_PIN_5, GPIO_PIN_SET);   // Đỏ Tắt
            HAL_GPIO_WritePin(GPIOA, GPIO_PIN_6, GPIO_PIN_RESET); // Vàng Sáng
            HAL_GPIO_WritePin(GPIOA, GPIO_PIN_7, GPIO_PIN_SET);   // Xanh Tắt
        }

        // Tăng biến đếm thêm 1 sau mỗi giây
        timer_cnt++;

        // Nếu đã chạy hết chu kỳ 10 giây thì reset về 0
        if (timer_cnt >= 10) {
            timer_cnt = 0;
        }

        // Trễ đúng 1 giây cho mỗi lần lặp
        HAL_Delay(1000);
    }
}
