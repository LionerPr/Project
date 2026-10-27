#include "load.h"
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main()
{
    srand(time(NULL));

    int a; 
    int b = 1; 
    printf("Выберите, с чем работать:\n1 - массив\n2 - матрица\n3 - выход\n");
    while(b)
    {   
        scanf("%d", &a);
        switch (a)
            {  
                case 1:
                    LoadRun("./libarray.so");
                    break;
                case 2:
                    LoadRun("./libmatrix.so");
                    break;
                case 3:
                    b = 0;
                    break;
                default:
                    printf("Неверный пункт меню\n");
                    break;
            }
    }
  
}