#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <string.h>

int main() {

	char id[10];
	int i, Up,Down,Digit;
	
	while (1) {
		printf("암호를 입력하세요(10글자 미만): ");
		scanf("%s", id);

		Up = Down = Digit = 0;
		for (i = 0; i < strlen(id);i++) {
			if ((id[i] >= 'A') && (id[i] <= 'Z')) {
				Up = 1;
			}
			else if ((id[i] >= 'a') && (id[i] <= 'z')) {
				Down = 1;
			}
			else if ((id[i] >= '0') && (id[i] <= '9')) {
				Digit = 1;
			}
		}
		
		if ((Up == 1) && (Down == 1) && (Digit == 1)) {
			printf("암호를 저장했습니다\n");
			break;
		}
		else
			printf("숫자, 소문자, 대문자를 이용해 만드세요\n");



	}


	return 0;
}