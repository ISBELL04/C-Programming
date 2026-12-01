#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

get_larger(int a, int b);
int main() {

	int x, y,big;
	printf("두새의 정수를 입력하시오: ");
	scanf("%d %d", &x, &y);

	big = get_larger(x, y);
	printf("두수 중에서 큰 수는 %d입니다", big);

	return 0;
}

int get_larger(int a, int b) {
	return a > b ? a : b;
}

/*void get_larger(int a, int b);
int main() {

	int x, y, big;
	printf("두새의 정수를 입력하시오: ");
	scanf("%d %d", &x, &y);

	get_larger(x, y);
	

	return 0;
}

void get_larger(int a, int b) {
	
	int big;
	big = a > b ? a : b;
	printf("두수 중에서 큰 수는 %d입니다", big);
}*/                                                                   //함수에서는 printf쓰지 말것