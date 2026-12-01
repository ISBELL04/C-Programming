#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>


int main() {
	int score[] = { 1, 2, 3, 4, 5, 6 };
	int i, size;
	size = sizeof(score) / sizeof(score[0]);   //배열방의 수

	printf("%d", size);
	return 0;
}