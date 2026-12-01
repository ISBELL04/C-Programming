#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#define Life 3


int Login(int ,int);

int main() {
	int id,password,result;
	while (1) {
		printf("Id 입력 ____\b\b\b\b");
		scanf("%d",&id);
		printf("Password 입력 ____\b\b\b\b");
		scanf("%d", &password);
		result =Login(id, password);
		if (result == 0) {
			printf("로그인 성공");
			break;
		}
	}


	return 0;
}

int Login(int id,int password) {
	static int master_id = 1234;
	static int master_password = 1234;
	static int count = 1;
	

	if (count >= Life) {
		printf("로그인 실패\n");
		exit(1);
	}
	if ((master_id == id) && (master_password == password))
		return 0;
	else
		count++;
		return 1;



}
