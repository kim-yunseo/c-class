#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
int hapfun(int k);
int main(void)
{
    int range; // 사용자로부터 입력받을 범위
    int total; // 함수로부터 전달받을 결과값

    printf("계산할 범위(n)를 입력하세요: ");
    scanf("%d", &range);

    if (range < 1) {
        printf("1 이상의 숫자를 입력해야 합니다.\n");
    }
    else {
        total = hapfun(range);//함수 호출
        printf("1부터 %d까지의 3의 배수 합: %d\n", range, total);
    }
    return 0;
}


int hapfun(int k) {
    int sum = 0;
    for (int i = 1; i <= k; i++) {
        //1~range 반복
        if (i % 3 == 0) //if 로 3의 배수
            sum += i;             //sum 에 누적
    }

    return sum;
}
