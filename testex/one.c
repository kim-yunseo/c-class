#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
int main() {
	int a, b;
	printf("첫 번째 수를 입력하세요 : ");
	scanf("%d", &a);
	printf("두 번째 수를 입력하세요 : ");
	scanf("%d", &b);
	if ((a > b) ? printf("두 수의 차 : %d", a - b) : printf("두 수의 합: %d", a + b));


	return 0;
}