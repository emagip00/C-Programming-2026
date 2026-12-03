/*
 * week07/실습_03_속이_빈_정사각형.c
 *
 * Week 07 - 오프라인 수업 실습 3
 * n(1~9)을 입력받아 n x n 크기의 속이 빈 정사각형을 그린다.
 * 테두리(첫·마지막 행, 첫·마지막 열)만 별(*)로 채운다.
 */
#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main(void) {
    int n;

    printf("[ 속이 빈 정사각형 ]\n");
    printf("정수 n을 입력하세요 (1~9): ");

    if (scanf("%d", &n) != 1) {
        printf("입력 오류: 정수를 입력하세요.\n");
        return 1;
    }

    if (n < 1 || n > 9) {
        printf("오류: 1 부터 9 사이의 값을 입력하세요.\n");
        return 1;
    }

    printf("\n");

    for (int i = 1; i <= n; i++) {

        for (int j = 1; j <= n; j++) {

            if (i == 1 || i == n || j == 1 || j == n) {
                printf("*");
            }
            else {
                printf(" ");
            }
        }

        printf("\n");
    }

    return 0;
}
