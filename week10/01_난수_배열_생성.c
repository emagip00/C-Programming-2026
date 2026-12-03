/*
 * week10/01_난수_배열_생성.c
 *
 * Week 10 - 배열과 난수
 * 0~100 사이의 난수 30개를 배열에 채우고 한 줄에 10개씩 출력한다.
 * srand(time(NULL)) 로 실행마다 다른 값이 나온다.
 */
#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#define SIZE 30

int main(void)
{
    int number[SIZE];
    srand(time(NULL));
    
    for(int i=0; i<SIZE; i++) number[i] = rand() % 101;
    
    for(int i=0; i<SIZE; i++){
        printf("%3d ", number[i]);
        if((i+1) % 10 == 0) printf("\n");
    }
    
    return 0;
}