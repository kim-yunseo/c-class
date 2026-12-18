#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    int lotto[6];
    int i, j;
    int temp;

    // 랜덤 시드 설정 (시간 기준)
    srand(time(NULL));

    // 로또 번호 생성 (중복 제거)
    for (i = 0; i < 6; i++) {
        lotto[i] = rand() % 45 + 1;

        // 중복 체크
        for (j = 0; j < i; j++) {
            if (lotto[i] == lotto[j]) {
                i--; // 중복이면 다시 뽑기
                break;
            }
        }
    }

    // 오름차순 정렬 (버블 정렬)
    for (i = 0; i < 5; i++) {
        for (j = i + 1; j < 6; j++) {
            if (lotto[i] > lotto[j]) {
                temp = lotto[i];
                lotto[i] = lotto[j];
                lotto[j] = temp;
            }
        }
    }

    // 결과 출력
    printf("로또 번호: ");
    for (i = 0; i < 6; i++) {
        printf("%d ", lotto[i]);
    }

    return 0;
}