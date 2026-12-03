/*
 * week13/01_배열_유틸리티_실습.c
 *
 * Week 13 - 헤더 파일 분리와 배열 유틸리티
 * arrayutil.h 에 선언되고 arrayutil.c 에 구현된 함수 9개를
 * 차례로 호출해 보는 실행용 main 파일이다.
 *
 * 컴파일: 구현 파일과 함께 묶어야 한다.
 *   gcc -std=c11 -Wall -Wextra "week13/01_배열_유틸리티_실습.c" \
 *       week13/arrayutil.c -I week13 -o out
 */
#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include "arrayutil.h"

#define SIZE        10      // 실습용 배열 크기
#define BIN_SIZE     8      // 2진수 변환에 쓸 비트 수
#define DICE_FACES   6      // 주사위 면 수
#define DICE_ROLLS 6000     // 주사위를 굴릴 횟수
#define LOTTO_COUNT  6      // 로또 번호 개수

int main(void)
{
    srand((unsigned int)time(NULL));

    /* 1. inputArray + printArray : 난수로 채우고 출력 */
    int data[SIZE];
    printf("[ 1. 배열을 난수로 채우고 출력 (inputArray / printArray) ]\n");
    inputArray(data, SIZE);
    printArray(data, SIZE);

    /* 2. maxFindArray : 최댓값 찾기 */
    printf("\n[ 2. 최댓값 찾기 (maxFindArray) ]\n");
    printf("최댓값: %d\n", maxFindArray(data, SIZE));

    /* 3. copyArray : 다른 배열로 복사 */
    int copy[SIZE];
    printf("\n[ 3. 배열 복사 (copyArray) ]\n");
    copyArray(copy, data, SIZE);
    printArray(copy, SIZE);

    /* 4. initArray : 모든 칸을 같은 값으로 */
    printf("\n[ 4. 배열 초기화 (initArray) ]\n");
    initArray(copy, SIZE, 0);
    printArray(copy, SIZE);

    /* 5. dec_to_bin : 10진수를 2진수 배열로 */
    int bin[BIN_SIZE];
    int samples[] = { 0, 5, 13, 200, 255 };
    int sample_count = (int)(sizeof(samples) / sizeof(samples[0]));

    printf("\n[ 5. 10진수 -> 2진수 변환 (dec_to_bin, %d비트) ]\n", BIN_SIZE);
    for (int i = 0; i < sample_count; i++) {
        dec_to_bin(bin, samples[i], BIN_SIZE);
        printf("%3d -> ", samples[i]);
        printArray(bin, BIN_SIZE);
    }

    /* 6. diceTest : 주사위를 굴려 눈별 횟수 세기 */
    int dice[DICE_FACES];
    printf("\n[ 6. 주사위 %d번 굴리기 (diceTest) ]\n", DICE_ROLLS);
    initArray(dice, DICE_FACES, 0);
    diceTest(dice, DICE_ROLLS);

    int rolled = 0;
    for (int i = 0; i < DICE_FACES; i++) {
        printf("%d의 눈: %4d회\n", i + 1, dice[i]);
        rolled += dice[i];
    }
    printf("합계: %d회 (기대값: 각 눈 %d회쯤)\n", rolled, DICE_ROLLS / DICE_FACES);

    /* 7. lottoGame + checkArray : 중복 없는 번호 추첨과 포함 여부 확인 */
    int lotto[LOTTO_COUNT];
    printf("\n[ 7. 로또 번호 추첨 (lottoGame / checkArray) ]\n");
    lottoGame(lotto, LOTTO_COUNT);
    printf("추첨 번호: ");
    printArray(lotto, LOTTO_COUNT);

    int lucky = 7;
    printf("%d번이 뽑혔는가? %s\n", lucky,
           checkArray(lotto, LOTTO_COUNT, lucky) ? "예" : "아니오");

    return 0;
}
