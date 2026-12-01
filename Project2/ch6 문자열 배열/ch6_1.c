#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main() {

	char s[10] = "Hello";  //문자열 배열로 초기화
	char* p = "Hello";   //문자열 포인터로 초기화

	printf("%s\n", s);
	printf("%s\n\n", p);  
	
	s[0] = 'Y';       //부분변경 가능 (배열)
	//p[0] = 'y';    //실행이 안됨 -> 부분변경이 안된다!!! (포인터)
	
	//s = "World"; //실행이 안됨 -> 전체변경이 안된다!!  (배열)
	p = "World";   //전체 변경은 가능 하다!!   (포인터)

	printf("배열 변경 : %s\n", s);
	printf("포인터 변경 : %s\n\n", p);

	printf("변경할 배열의 값 : ");
	scanf("%s", s);                                //&s -> X     s만
	printf("배열 변경 : %s\n", s);

	//printf("변경할 포인터의 값 : ");
	//scanf("%s", p);
	//printf("포인터 변경 : %s\n", s);       //포인터는 scanf 사용불가  -> 외부에서 받을떄는 배열로 받아야한다

	return 0;
}