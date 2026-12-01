#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
	int i,j;

	srand(time(NULL));      //랜덤이랑 항상 같이 가야한다 include <time.h> 필수!! 
	for (i = 1;i < 6;i++) {
		printf("%d일차: ", i);
		for (j = 0; j < 6;j++)
			printf("%d ", rand() % 45 + 1);
		printf("\n");
	}


	return 0;
}
