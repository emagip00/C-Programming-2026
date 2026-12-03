/*
 * week07/실습_01_유효_점수_평균.c
 *
 * Week 07 - 오프라인 수업 실습 1
 * 0~100 범위의 유효한 점수 세 개를 모아 평균을 구한다.
 * 범위를 벗어난 값은 다시 입력받고, -1 을 넣으면 중간에 끝낸다.
 */
#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main(void) {
    int score;
    int count = 0;
    int sum = 0;
    int c;

    printf("[ 유효한 점수 세 개 ]\n");

    while (count < 3) {
        printf("점수를 입력하세요 (0~100, 종료는 -1): ");

        if (scanf("%d", &score) != 1) {
            if (feof(stdin)) {
                printf("\n입력이 종료되었습니다.\n");
                break;
            }
            printf("오류: 정수만 입력할 수 있습니다.\n");
            while ((c = getchar()) != '\n' && c != EOF) { }  // 잘못된 입력 비우기
            continue;
        }

        if (score == -1) {
            break;
        }

        if (score < 0 || score > 100) {
            printf("오류: 0~100 사이의 점수만 입력할 수 있습니다.\n");
            continue;
        }

        sum += score;
        count++;
    }

    if (count == 0) {
        printf("입력된 점수가 없습니다.\n");
    }
    else {
        double average = (double)sum / count;
        printf("유효한 점수: %d개, 평균: %.2f\n", count, average);
    }

    return 0;
}
