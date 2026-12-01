#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main() {

	int age;
	char name[10];
	char add[50];

	printf("나이 입력: ");
	scanf("%d", &age);
	
	printf("이름 입력: ");
	scanf("%s", name);    //&name -> X   name만
	getchar();                //엔터 받아먹기     없으면 짤린다

	printf("주소를 입력:");
	//scanf("%s", add);                //스페이스를 누르는수간 짤린다 ex) 경남 진주시 가좌동 -> 경남 끝
	gets(add);       //공밷을 포함한 문자열(주소 등)을 박기위해서


	printf("%d살, 이름 : %s, 주소 : %s 입니다", age, name,add);


	return 0;
}