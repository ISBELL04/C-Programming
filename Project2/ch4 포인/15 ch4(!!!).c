#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>


int main() {
	
	int i = 10;
	int a = 20;
	int* p = NULL;

	p = &i;
	printf("i의 값 = %d\n", i);               //10
	printf("i의 주소값 = %x\n", &i);      // i의 주소값  주소값을 찍을때는 %x(16진수)!! 로 해야한다

	printf("p의 값 = %x\n", p);            //p= &i 즉 i의 주소값을 가진다(p가 가르키는 값)
	printf("*p의 값 = %x\n\n", &p);        //p의 주소값, (p의 주소값을 구하는 &p는 &i,p와 다르다)

	i = 20;
	printf("i의 값 = %d\n", i);      //i=20
	printf("i의 값 = %x\n\n", &i);    // i의 주소값, 주소값은 변하지 않는다
	*p = 50;
	printf("i의 값 = %d\n\n", i);     //*p의 값을 변경 *p는 i이기때문에 i가 50으로 변한다

	p = &a;
	printf("a의 주소값 = %x\n", &a);    //a의 주소값
	printf("p의 값 = %x\n", p);            //p가 가르키는 주소값이 &a로 변했다
	printf("*p의 값 = %x\n", &p);         //p의 주소값은 변하지 않는다



	return 0;
}