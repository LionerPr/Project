#include <stdio.h>
#include <stdlib.h>
#include "fun.h"
#define N 67

void fill_array(int* arr, int n)
{
    for(int i = 0; i < n; i++)
    {
        arr[i] = rand() % 101 - 50;      // число от -50 до 50
    }
}

void replace_array(int* arr, int n)
{
    for(int i = 0; i < n; i++)
    {
        if (arr[i] < 0) arr[i] = arr[i] * arr[i];
    }
}

void print_array(int* arr, int n)
{
    for(int i = 0; i < n; i++)
    {
        printf("%5d", arr[i]);
        if ((i + 1) % 10 == 0) printf("\n");   // перенос каждые 10 чисел
    }
    printf("\n\n");
}

void func(void)
{
    int B[N];
    fill_array(B, N);
    print_array(B, N);      // до
    replace_array(B, N);
    print_array(B, N);      // после
}