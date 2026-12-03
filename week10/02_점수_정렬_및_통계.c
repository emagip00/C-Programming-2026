/*
 * week10/02_점수_정렬_및_통계.c
 *
 * Week 10 - 배열 정렬과 통계
 * 학생 10명의 점수를 난수로 만든 뒤
 * 버블 정렬로 오름차순 정렬하고 최댓값·최솟값·평균을 구한다.
 * 최댓값·최솟값은 정렬 전에 계산한다.
 */
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define SIZE 10

int main(void) {
    int scores[SIZE];
    int max, min, sum = 0;
    double average;
    int temp;

    srand(time(NULL));

    printf("--- 정렬 전 학생별 점수 ---\n");
    for (int i = 0; i < SIZE; i++) {
        scores[i] = rand() % 101; 
        printf("학생 %2d: %3d점\n", i + 1, scores[i]);
        sum += scores[i];
    }

    max = scores[0];
    min = scores[0];

    for (int i = 1; i < SIZE; i++) {
        if (scores[i] > max) max = scores[i];
        if (scores[i] < min) min = scores[i];
    }

    average = (double)sum / SIZE;

    for (int i = 0; i < SIZE - 1; i++) {
        for (int j = 0; j < SIZE - 1 - i; j++) {
            if (scores[j] > scores[j + 1]) {
                temp = scores[j];
                scores[j] = scores[j + 1];
                scores[j + 1] = temp;
            }
        }
    }

    printf("\n--- 정렬 후 학생별 점수 (오름차순) ---\n");
    for (int i = 0; i < SIZE; i++) {
        printf("%3d점 ", scores[i]);
    }
    printf("\n");

    printf("\n--- 전체 결과 ---\n");
    printf("최댓값: %d점\n", max);
    printf("최솟값: %d점\n", min);
    printf("평  균: %.2f점\n", average);

    return 0;
}