#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <windows.h>
#define Row 7
#define Col 6
#define N 67

//Заполнение массива 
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

int main()
{   
    SetConsoleOutputCP(65001);
    srand(time(NULL));              

    int B[N];
    int A[Row][Col];
    fill_array(B, N);
    print_array(B, N);      // до
    replace_array(B, N);
    print_array(B, N);      // после

    fill_matrix(A);
    print_matrix(A);
    replace_matrix(A);
    print_matrix(A);
    return 0;

}