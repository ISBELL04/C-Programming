#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <math.h>

struct point                 //함수처럼 이름도 정하기
{
	int x;
	int y;
};      //  ; <--꼭 붙이기!!

int main() {
	double result,area;
	struct point p1,p2;           //struct 이름 내가쓸변수
	//p1.x = 10;                   //내가쓸변수.struct안의 변수
	//p1.y = 20;
	printf("p1.x  p1.y의 값 입력: ");
	scanf("%d %d", &p1.x, &p1.y);

	printf("p2.x  p2.y의 값 입력: ");
	scanf("%d %d", &p2.x, &p2.y);
	
	printf("p1.x = %d, p1.y = %d\n", p1.x, p1.y);
	printf("p2.x = %d, p2.y = %d\n", p2.x, p2.y);

	result = sqrt(pow(p2.x - p1.x, 2) + pow(p2.y - p1.y, 2));
	area = ((p2.x-p1.x) * (p2.y-p1.y));
	printf("두점사이의 거리는? %.2f\n", result);
	printf("면적은? %.2f", area);


	return 0;
}