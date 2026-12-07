#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#define SQUARE(x) ((x)*(x)) //SQUARE하고 (변수지정) ->SQUARE(x) 이런식 하고 수식적기!! ; <- 없음
#define SUM(x,y) ((x)+(y))

int main() {

	int x = 2,y = 10;
	printf("%d\n", SQUARE(x));
	printf("%d\n", SQUARE(3));
	printf("%.2f\n", SQUARE(1.2));
	printf("%d\n", SQUARE(x+3));
	printf("%d\n\n", 100/SQUARE(x));

	printf("%d\n", SUM(x,y));
	printf("%d\n", SUM(4 ,5));
	printf("%.2f\n", SUM(4, 3.5));
	printf("%f\n", 100.0/SUM(x,y));



	return 0;
}