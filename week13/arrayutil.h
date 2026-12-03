/*
 * week13/arrayutil.h
 *
 * Week 13 - 배열 유틸리티 함수 모음 (헤더 분리) : 선언부
 * arrayutil.c 에 구현된 배열 함수들의 원형을 모아 둔 헤더.
 * 출력·입력·복사·초기화, 10진수 -> 2진수 변환,
 * 주사위 시뮬레이션, 로또 번호 추첨, 최댓값 찾기를 제공한다.
 * 사용법: #include "arrayutil.h" 후 arrayutil.c 와 함께 컴파일.
 */
#ifndef ARRAYUTIL_H
#define ARRAYUTIL_H

void printArray(int* start, int size);
void inputArray(int* start, int size);
void copyArray(int* target, int* source, int size);
void dec_to_bin(int* bin, int dec, int size);
void initArray(int* array, int size, int initVal);
void diceTest(int* dice, int count);
void lottoGame(int* lotto, int size);
int checkArray(int* lotto, int size, int number);
int maxFindArray(int* array, int size);

#endif
