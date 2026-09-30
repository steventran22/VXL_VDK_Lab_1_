/*
 * ex5.c
 *
 *  Created on: Sep 30, 2026
 *      Author: PC
 */
#include "ex5.h"
#include "ex4.h" // Nhúng file của bài 4 để dùng lại hàm display7SEG

void ex5_run(void)
{
    static int cnt = 0;
    int countdown = 0; // Biến tính toán thời gian đếm lùi cho trục Bắc - Nam

    // 1. Giây 0 đến 2 (3 giây): Trục Dọc XANH - Trục Ngang ĐỎ
    if (cnt >= 0 && cnt < 3) {
        // Trục Bắc-Nam Xanh
        HAL_GPIO_WritePin(GPIOA, GREEN_NS_Pin, GPIO_PIN_RESET);
        HAL_GPIO_WritePin(GPIOA, YELLOW_NS_Pin, GPIO_PIN_SET);
        HAL_GPIO_WritePin(GPIOA, RED_NS_Pin, GPIO_PIN_SET);

        // Trục Đông-Tây Đỏ
        HAL_GPIO_WritePin(GPIOA, GREEN_EW_Pin, GPIO_PIN_SET);
        HAL_GPIO_WritePin(GPIOA, YELLOW_EW_Pin, GPIO_PIN_SET);
        HAL_GPIO_WritePin(GPIOA, RED_EW_Pin, GPIO_PIN_RESET);

        countdown = 3 - cnt; // Đếm lùi Xanh: 3, 2, 1
    }

    // 2. Giây 3 đến 4 (2 giây): Trục Dọc VÀNG - Trục Ngang ĐỎ
    if (cnt >= 3 && cnt < 5) {
        HAL_GPIO_WritePin(GPIOA, GREEN_NS_Pin, GPIO_PIN_SET);
        HAL_GPIO_WritePin(GPIOA, YELLOW_NS_Pin, GPIO_PIN_RESET);
        HAL_GPIO_WritePin(GPIOA, RED_NS_Pin, GPIO_PIN_SET);

        // Trục Đông-Tây vẫn giữ Đỏ từ giai đoạn trước
        HAL_GPIO_WritePin(GPIOA, GREEN_EW_Pin, GPIO_PIN_SET);
        HAL_GPIO_WritePin(GPIOA, YELLOW_EW_Pin, GPIO_PIN_SET);
        HAL_GPIO_WritePin(GPIOA, RED_EW_Pin, GPIO_PIN_RESET);

        countdown = 5 - cnt; // Đếm lùi Vàng: 2, 1
    }

    // 3. Giây 5 đến 7 (3 giây): Trục Dọc ĐỎ - Trục Ngang XANH
    if (cnt >= 5 && cnt < 8) {
        // Trục Bắc-Nam Đỏ
        HAL_GPIO_WritePin(GPIOA, GREEN_NS_Pin, GPIO_PIN_SET);
        HAL_GPIO_WritePin(GPIOA, YELLOW_NS_Pin, GPIO_PIN_SET);
        HAL_GPIO_WritePin(GPIOA, RED_NS_Pin, GPIO_PIN_RESET);

        // Trục Đông-Tây Xanh
        HAL_GPIO_WritePin(GPIOA, RED_EW_Pin, GPIO_PIN_SET);
        HAL_GPIO_WritePin(GPIOA, YELLOW_EW_Pin, GPIO_PIN_SET);
        HAL_GPIO_WritePin(GPIOA, GREEN_EW_Pin, GPIO_PIN_RESET);

        countdown = 8 - cnt; // Đếm lùi Đỏ (nửa đầu): 3, 2, 1
    }

    // 4. Giây 8 đến 9 (2 giây): Trục Dọc ĐỎ - Trục Ngang VÀNG
    if (cnt >= 8 && cnt < 10) {
        // Trục Bắc-Nam vẫn Đỏ
        HAL_GPIO_WritePin(GPIOA, GREEN_NS_Pin, GPIO_PIN_SET);
        HAL_GPIO_WritePin(GPIOA, YELLOW_NS_Pin, GPIO_PIN_SET);
        HAL_GPIO_WritePin(GPIOA, RED_NS_Pin, GPIO_PIN_RESET);

        // Trục Đông-Tây Vàng (ĐÃ SỬA: YELLOW_EW_Pin thành RESET để bật đèn sáng)
        HAL_GPIO_WritePin(GPIOA, GREEN_EW_Pin, GPIO_PIN_SET);
        HAL_GPIO_WritePin(GPIOA, YELLOW_EW_Pin, GPIO_PIN_RESET);
        HAL_GPIO_WritePin(GPIOA, RED_EW_Pin, GPIO_PIN_SET);

        countdown = 10 - cnt; // Đếm lùi Đỏ (nửa sau): 2, 1
    }

    // Xuất giá trị đếm lùi ra LED 7 đoạn
    display7SEG(countdown);

    cnt++;
    if (cnt >= 10) {
        cnt = 0;
    }

    HAL_Delay(1000);
}
