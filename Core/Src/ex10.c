/*
 * ex10.c
 *
 *  Created on: Sep 30, 2026
 *      Author: PC
 */

#include "ex10.h"
#include "ex7.h"
#include "ex8.h"

void ex10_run(void) {
    static int second = 0;
    static int minute = 0;
    static int hour = 0;

    while (1) {
        clearAllClock();

        int sec_led = second / 5;
        int min_led = minute / 5;
        int hr_led  = hour % 12;

        setNumberOnClock(sec_led);
        setNumberOnClock(min_led);
        setNumberOnClock(hr_led);

        HAL_Delay(100);

        second+= 5;
        if (second >= 60) {
            second = 0;
            minute++;
            if (minute >= 60) {
                minute = 0;
                hour++;
                if (hour >= 12) {
                    hour = 0;
                }
            }
        }
    }
}
