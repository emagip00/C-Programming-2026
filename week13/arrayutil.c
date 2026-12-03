/*
 * week13/arrayutil.c
 *
 * Week 13 - 배열 유틸리티 함수 모음 (헤더 분리) : 구현부
 * arrayutil.h 에 선언된 함수들의 구현.
 *
 * main 함수가 없는 함수 모음이므로 단독으로는 실행 파일이 되지 않는다.
 * 이 함수들을 쓰는 쪽에서 #include "arrayutil.h" 한 뒤 함께 컴파일한다.
 *   gcc -std=c11 <사용하는파일>.c week13/arrayutil.c -I week13 -o out
 *
 * 모든 함수는 NULL 포인터와 잘못된 크기를 먼저 확인한다.
 */
#include <stdio.h>
#include <stdlib.h>
#include <limits.h>
#include "arrayutil.h"

int maxFindArray(int* array, int size)
{
    if (array == NULL || size <= 0) return INT_MIN;

    int* p = array + 1;
    int* end = array + size;
    int max = array[0];

    while (p < end) {
        if (*p > max) max = *p;
        p++;
    }
    return max;
}

void printArray(int* start, int size)
{
    if (start != NULL) {
        int* end = start + size;
        for (int* p = start; p < end; p++)
            printf("%d ", *p);
    }
    printf("\n");
}

void inputArray(int* start, int size)
{
    if (start == NULL || size <= 0) return;

    int i = 0;
    while (i < size) {
        start[i++] = rand() % 1000;
    }
}

void copyArray(int* target, int* source, int size)
{
    if (target == NULL || source == NULL || size <= 0) return;
    if (target == source) return;

    /* 영역이 겹칠 수 있으므로 방향을 골라서 복사 */
    if (target < source) {
        for (int i = 0; i < size; i++)
            target[i] = source[i];
    }
    else {
        for (int i = size - 1; i >= 0; i--)
            target[i] = source[i];
    }
}

void initArray(int* array, int size, int initVal)
{
    if (array == NULL || size <= 0) return;

    for (int* p = array; p < array + size; p++)
        *p = initVal;
}

void dec_to_bin(int* bin, int dec, int size)
{
    if (bin == NULL || size <= 0) return;

    initArray(bin, size, 0);

    if (dec < 0) {
        printf("dec must be nonnegative\n");
        return;
    }

    /* 필요한 비트 수를 먼저 세서 공간이 충분한지 확인 */
    int bits = 0;
    for (int tmp = dec; tmp > 0; tmp /= 2)
        bits++;

    if (bits > size) {
        printf("array is full\n");
        return;
    }

    /* 배열 끝에서부터 채움 */
    for (int idx = size - 1; dec > 0; idx--) {
        bin[idx] = dec % 2;
        dec /= 2;
    }
}

void diceTest(int* dice, int count)
{
    if (dice == NULL || count <= 0) return;

    int rolled = 0;
    while (rolled < count) {
        int face = rand() % 6;

        if (dice[face] == INT_MAX) {
            printf("dice count is full\n");
            return;
        }

        dice[face] += 1;
        rolled++;
    }
}

int checkArray(int* lotto, int size, int number)
{
    if (lotto == NULL || size <= 0) return 0;

    for (int* p = lotto; p < lotto + size; p++) {
        if (*p == number) return 1;
    }
    return 0;
}

void lottoGame(int* lotto, int size)
{
    if (lotto == NULL || size <= 0 || size > 45) return;

    int filled = 0;
    while (filled < size) {
        int number = rand() % 45 + 1;

        /* 이미 뽑은 번호가 아니면 저장 */
        if (!checkArray(lotto, filled, number)) {
            lotto[filled] = number;
            filled++;
        }
    }
}
