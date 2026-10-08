#include <windows.h>
#include <stdio.h>
#include <stdlib.h>

int* Serh(int x, int *count)
{
    int *arr = malloc(34 * sizeof(int));//чтобы хватило даже на самое большое число 
    if (!arr)
    {
        *count = 0;
        return NULL;
    }
    int idx = 0;

    for(int i = 2; i * i <= x; i++)
    {
        while(x % i == 0)
        {
            arr[idx++] = i;
            x /= i;
        }
        
    } 
    if (x != 1) arr[idx++] = x;

    *count = idx;
    return arr;

}
int isPrime(int n)
{
    for(int i = 2; i * i <= n;i++)
    {
        if(n % i == 0) return  0; 
    }
    return 1;
}

int main()
{
    SetConsoleOutputCP(CP_UTF8);   // вывод в UTF-8
    SetConsoleCP(CP_UTF8); 
            // ввод в UTF-8
    printf("Введите число: ");
    int n; 
    scanf("%d", &n);

    int var = isPrime(n);
    if(var == 1)
    {
        printf("Это простое число");
        return 0;
    } 

    int count;
    int *arr = Serh(n, &count);

    printf("%d = ",n);
    for(int i = 0 ; i < count; i++)
    {
        printf("%d", arr[i]);
        if(i + 1 < count) printf(" * ");
    }


    free(arr);
    return 0;

}
