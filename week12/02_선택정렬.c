/*
 * week12/02_선택정렬.c
 *
 * Week 12 - 선택 정렬 (포인터 활용)
 * 난수 100개(1~10000)를 선택 정렬로 내림차순 정렬한다.
 * 남은 구간에서 가장 큰 값을 찾아 맨 앞과 맞바꾸는 방식이며,
 * 두 값의 교환은 포인터를 받는 swap() 함수가 담당한다.
 */
#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#define SIZE 100
void swap(int* a, int* b){
    int temp;
    temp = *a;
    *a = *b;
    *b = temp;
}

void selectionSort(int* array, int size){
    int most;
    for (int i = 0; i<size-1; i++){
        most = i;
        for(int j = i+1; j < size; j++){
            if(array[most] < array[j]) most = j;
        }
        swap(&array[i], &array[most]);
    }
}

int main(void){
    int number[SIZE] = {0};
    srand(time(NULL));
    
    for (int i = 0; i<SIZE; i++){
        number[i] = (rand() % 10000) + 1;
    }

    selectionSort(number, SIZE);

    for(int i = 0; i < SIZE; i++){
        printf("%3d\t", number[i]);
        if((i+1) % 10 == 0) printf("\n");
    }

    return 0;
}
