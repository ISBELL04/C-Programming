#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
void Grob(int* pa, int pb,int*pc);

int main() {

	int a = 10, b = 20, x;
	Grob(&a, b,&x);

	printf("반환된 값: %d * %d = %d",a,b,x);

	return 0;
}
void Grob(int* pa, int pb,int*pc) {
	
	*pc = *pa * pb;

}