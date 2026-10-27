#include <stdio.h>
#include <stdlib.h>
#include "fun.h"
#define Row 7
#define Col 6

void fill_matrix(int a[Row][Col])
{
    for(int i = 0; i < Row; i++)
    {
        for(int j = 0; j < Col; j++)
            a[i][j] = rand() % 101 -50;
    }
}

void replace_matrix(int a[Row][Col])
{
    for(int i = 0; i < Row; i++)
    {
        for(int j = 0; j < Col; j++)
        {
            if(a[i][j] < 0) a[i][j] *= a[i][j];
        }
    }
}

void print_matrix(int a[Row][Col])
{
    for(int i = 0; i < Row; i++)
    {
        for(int j = 0; j < Col; j++)
        {
            printf("%5d", a[i][j]);
        }
        printf("\n");
    }
    printf("\n\n");
}

void func(void)
{
    int A[Row][Col];
    fill_matrix(A);
    print_matrix(A);        // до
    replace_matrix(A);
    print_matrix(A);        // после
}