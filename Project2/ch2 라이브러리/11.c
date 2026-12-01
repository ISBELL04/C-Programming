#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

void disp_car(int , int );
int main() {
	int car_1=0,car_2=0, i;

	srand(time(NULL));
	
	for (i = 0; i < 5;i++) {
		car_1 += rand() % 6;
		car_2 += rand() % 6;
		disp_car(1,car_1);
		disp_car(2,car_2);
		printf("--------------");
		getchar();
	}


	return 0;
}

void disp_car(int x ,int NUM) {
	int i;
	printf("CAR #%d ", x);
	for (i = 0; i <NUM ; i++) {
		printf("*");
	}
	printf("\n");
}
