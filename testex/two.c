#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
int main() {
	int num;
	printf("숫자를 입력하세요 : ");
	scanf("%d", &num);
	if (num > 0)
		printf("입력된 수 : %d은(는) 양수입니다.",num);
	else if (num == 0)
		printf("입력된 수는 0입니다.");
	else
		printf("입력된 수 : %d은(는) 음수입니다.",num);

	return 0;
}