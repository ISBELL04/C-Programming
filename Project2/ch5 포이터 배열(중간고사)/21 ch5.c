#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>


int main() {

	int s[3] = { 10,20,30 };

	printf("%x %d\n", &s[0],s[0]);
	printf("%x %d\n", &s[1], s[1]);
	printf("%x %d\n", &s[2], s[2]);
	printf("%x\n\n", s);              //s <--배열명 = 배열의 시작 주소(or 포인터상수) &s찍으면 안된다!!!!! s"만"  = &s[0]과 같다

	printf("%x %d\n",s, *s);
	printf("%x %d\n",s+1, *(s+1));
	printf("%x %d\n",s+2, *(s+2));         //가급적 쓰지마라 배열로 선언하면 배열로 불러오기!! (호환이 된다만 알아놓기)

	return 0;
}