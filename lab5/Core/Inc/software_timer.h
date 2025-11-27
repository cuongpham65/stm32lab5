/*
 * software_timer.h
 *
 *  Created on: Nov 19, 2025
 *      Author: cuong
 */

#ifndef INC_SOFTWARE_TIMER_H_
#define INC_SOFTWARE_TIMER_H_

#define MAX_COUNTER 10
#define TIMER_TICK 10
void setTimer(int index, int duration);
int isTimerExpired(int index);
void timerRun();

#endif /* INC_SOFTWARE_TIMER_H_ */
