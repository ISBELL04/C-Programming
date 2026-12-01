#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>
#include <time.h>
             

int counter;       //전역변수는 초기화를 하지 않아도 자동으로 0이 입력 *특수한용도*로 사용 ex) 레벨, 계정명의 등
void sub1()
{
	counter++;
}
void sub2()
{
	counter++;
}
int main(void)
{
	sub1();
	sub2();
	printf("counter=%d\n", counter);
	return 0;
}
