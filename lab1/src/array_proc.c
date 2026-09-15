#include<stdio.h> 
#include"array_proc.h"

void reverseMassiv(int *M, int n)
{
    for(int i = 0; i < n/2; i++)
    {
        int buff; 
        buff = M[i];
        M[i] = M[n - 1 - i];
        M[n - 1 - i] = buff; 
    }
}
int findSecondPos(int *M, int n)
{
    int k = 0;
    for(int i = 0; i < n; i++)
    {
        if(M[i] > 0)
        {
            k++;
            if(k == 2) return i;
        }
        
    }
    return -1; 
}
void inputInMassiv(int *M, int pos, int *n)
{
    int copy; 
    for(int i = *n; i > pos; i--)
    {
        M[i] = M[ i - 1];
    }
    printf("Введите число для вставки: ");
    scanf("%d", &copy);
    M[pos] = copy;
    (*n)++;

}