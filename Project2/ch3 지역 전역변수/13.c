#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

void sub();

int main() {
	
	int i;
	sub();
	sub();
	sub();

	return 0;
}

void sub() {
	int auto_count=0;
	static int static_count=0;                                       //*static*값이 유지된다 다시불러온다고해도 0으로 초기화 되지 않음(정적 변수)

	auto_count++;
	static_count++;
	printf("auto = %d\n", auto_count);
	printf("static = %d\n", static_count);
	printf("-----------\n");

}