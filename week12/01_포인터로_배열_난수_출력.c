/*
 * week12/01_포인터로_배열_난수_출력.c
 *
 * Week 12 - 포인터로 배열 다루기
 * 배열을 포인터로 함수에 넘겨 난수 100개를 채우고 출력한다.
 * array[i] 대신 *(array+i) 형태의 포인터 연산을 쓴다.
 */
#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#define SIZE 100

void inputRandomArray(int* array, int size){
    for(int i=0; i<size; i++){
        *(array+i)=rand() % 100;
    }
}

void printArray(int* array, int size){
    for(int i=0; i<size; i++){
        printf("%3d\t", *(array+i));
        if((i+1) % 10 == 0) printf("\n");
    }
}

int main(void){
    int number[SIZE];

    srand(time(NULL));
    inputRandomArray(number, SIZE);
    printArray(number, SIZE);
    
    return 0;
}
