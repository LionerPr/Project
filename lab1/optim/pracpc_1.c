#include <stdio.h> 
#include <locale.h>
#include <windows.h>

int sumNumber(int n)
{
    int ost = 0;
    while( n != 0)
    {
        ost += n % 10; 
        n = n/10;

    }
    return ost;
}

int main()
{
    SetConsoleOutputCP(65001);  
    SetConsoleCP(65001);

    int N; 
    int k = 0;

    printf("Введите число N\n");
    scanf("%d", &N);

    for(int i = 100; i < 1000; i++)
    {
        if (sumNumber(i) == N) k+=1;
    }
   
    printf("%d", k);
    return 0; 
}