/*
 * week05/03_윤년_판별_if_else.c
 *
 * Week 05 - 조건문 if ~ else if (과제 6)
 * 연도를 입력받아 윤년인지 평년인지 판별한다.
 * 400 배수 -> 윤년, 100 배수 -> 평년, 4 배수 -> 윤년, 그 외 평년.
 */
#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main(void) {
    int year;

    printf("연도를 입력하세요: ");
    if (scanf("%d", &year) != 1) {
        return 1;
    }

    if (year % 400 == 0) {
        printf("윤년입니다.\n");
    }
    else if (year % 100 == 0) {
        printf("평년입니다.\n");
    }
    else if (year % 4 == 0) {
        printf("윤년입니다.\n");
    }
    else {
        printf("평년입니다.\n");
    }

    return 0;
}

