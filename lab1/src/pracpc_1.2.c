#include<stdio.h> 
#include<windows.h> 
#include"array_input.h"
#include"array_proc.h" 
#define N 20


int main()
{   
    SetConsoleOutputCP(65001);  
    SetConsoleCP(65001);
    int C[N];
    
    inputMassiv(C, N);
    reverseMassiv(C, N);
    outputMassiv(C, N);
    
}