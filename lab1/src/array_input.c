#include<stdio.h>
#include"array_input.h"
void inputMassiv(int *M, int n)
{   
    printf("Введите элементы массива: \n");
    for(int i = 0; i < n; i++)
     {
        scanf("%d", &M[i]);
     }
}

void outputMassiv(int *M, int n)
{
    printf("Вывод массива: ");

     for (int i = 0; i < n; i++)
     {
        printf("%d ", M[i]);
     }
}