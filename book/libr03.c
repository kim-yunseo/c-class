#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <string.h>
int main() {
	char name[3][10] = { "Lee", "Kim", "Park" };
	char temp[10];
	int i, j;
	for (i = 0; i < 2; i++) {             // 0,1
		for (j = i + 1;j < 3;j++) {       //1,2
			if (strcmp(name[i], name[j]) > 0) { 
				//strcmp: 문자열 비교 
				//a>b 비교: 양수이면 사전위치로 b가 먼저
				//a>b 비교: 음수이면 사전위치로 a가 먼저
				//0이면 같다
				strcpy(temp, name[i]); //strcpy: 문자열 값
				strcpy(name[i], name[j]);
				strcpy(name[j], temp);
			}
		}
	}
	for (i = 0;i < 3;i++) {
		printf("%s", name[i]);
	}
}