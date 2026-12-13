/*
 * software_timer.h
 *
 *  Created on: Sep 30, 2025
 *      Author: AnhThu
 */

#ifndef INC_SOFTWARE_TIMER_H_
#define INC_SOFTWARE_TIMER_H_

#define MAX_TIMER 10

extern int timer_flag[MAX_TIMER];

void setTimer(int index, int duration);
void timerRun();

#endif /* INC_SOFTWARE_TIMER_H_ */
