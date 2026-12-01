#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

Coin();

int main() {
	int i, coin,count_0=0,count_1=0;

	srand(time(NULL));      //랜덤이랑 항상 같이 가야한다 include <time.h> 필수!! 
	for (i = 0;i < 100;i++) {
		if (Coin() == 0)
			count_0 += 1;
		else
			count_1 += 1;
	}

	printf("앞면 : %d \n",count_0);
	printf("뒷면: %d", count_1);


	return 0;
}

int Coin() {
	int x;
	x = rand() % 2;
	if (x == 0)
		return 0;
	else
		return 1;
}