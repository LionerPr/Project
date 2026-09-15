#include<stdio.h> 
#include<windows.h> 
#include"array_input.h"
#include"array_proc.h"
#define N 16//Физический размер с запасом

int main()
{   
    SetConsoleOutputCP(65001);  
    SetConsoleCP(65001);
    int A[N];
    int n = 15;//Фактический размер массива
    inputMassiv(A, n);
    outputMassiv(A, n);
    int pos; 
    pos = findSecondPos(A, n);
    if (pos == - 1)
    {
        printf("В массиве меньше 2-х положительных элементов");
        return 1; 
    }

    inputInMassiv(A, pos + 1, &n);
    outputMassiv(A, n);
    return 0;
}

