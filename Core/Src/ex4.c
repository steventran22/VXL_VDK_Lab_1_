/*
 * ex4.c
 *
 *  Created on: Sep 30, 2026
 *      Author: PC
 */
#include "ex4.h"

const uint8_t segment_codes[10][7] = {
    {0,0,0,0,0,0,1}, // 0
    {1,0,0,1,1,1,1}, // 1
    {0,0,1,0,0,1,0}, // 2
    {0,0,0,0,1,1,0}, // 3
    {1,0,0,1,1,0,0}, // 4
    {0,1,0,0,1,0,0}, // 5
    {0,1,0,0,0,0,0}, // 6
    {0,0,0,1,1,1,1}, // 7
    {0,0,0,0,0,0,0}, // 8
    {0,0,0,0,1,0,0}  // 9
};

void display7SEG(int num)
{
    if (num < 0 || num > 9) return;

    HAL_GPIO_WritePin(SEG_A_GPIO_Port, SEG_A_Pin, segment_codes[num][0]);
    HAL_GPIO_WritePin(SEG_B_GPIO_Port, SEG_B_Pin, segment_codes[num][1]);
    HAL_GPIO_WritePin(SEG_C_GPIO_Port, SEG_C_Pin, segment_codes[num][2]);
    HAL_GPIO_WritePin(SEG_D_GPIO_Port, SEG_D_Pin, segment_codes[num][3]);
    HAL_GPIO_WritePin(SEG_E_GPIO_Port, SEG_E_Pin, segment_codes[num][4]);
    HAL_GPIO_WritePin(SEG_F_GPIO_Port, SEG_F_Pin, segment_codes[num][5]);
    HAL_GPIO_WritePin(SEG_G_GPIO_Port, SEG_G_Pin, segment_codes[num][6]);
}

void ex4_run(void)
{
    static int counter = 0;

    if (counter >= 10) {
        counter = 0;
    }

    display7SEG(counter);
    counter++;

    HAL_Delay(1000);
}

