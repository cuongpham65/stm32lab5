
#include "software_timer.h"

int timer_counter[10];
int timer_flag[10];

void setTimer(int index, int duration){
	timer_counter[index] = duration/TIMER_TICK;
	timer_flag[index] = 0;
}

int isTimerExpired(int index){
	if (timer_flag[index] == 1){
		timer_flag[index] = 0;
		return 1;
	}
	return 0;
}

void timerRun(){
	for (int i = 0; i < MAX_COUNTER; i++){
		if (timer_counter[i]>0){
			timer_counter[i]--;
			if (timer_counter[i] == 0){
				timer_flag[i] = 1;
			}
		}
	}
}
