//Работа для 5 компьютернорго практикума.
#include<stdio.h>
#include<locale.h>
#include <math.h>
#include <windows.h>

int main()
{
    setlocale(LC_ALL, "Russian");
    int P[16], mx, pos[16], cou, flag;
    flag = 0;
    mx = 0;
    cou = 0;

    for(int i = 0; i < 16; i ++)
    {//Цикл для поиска максимального элемента и его позиции

        printf("P[%d] = ", i);
        scanf("%d", &P[i]);

        if (fabs(P[i]) > fabs(mx))
        {
            mx = P[i];
        }
    }

    for(int  i = 1; i < 16; i++)
    { // Цикл на поиск одинаковых по модулю элементов.
        if (fabs(P[i]) != fabs(P[0]))
        {
            flag = 1;
            break;
        }
    }

    if (flag == 0)
    {
        printf("Все элементы массива равны по модулю равны");
        return 0;
    }

    for(int i = 0; i < 16; i++)
    {//Дополнительный цикл для создания массива с местоположением одинаковых элементов

        if (fabs(P[i]) == fabs(mx))
        {

            pos[cou] = i;
            cou ++;

        }

    }
    printf("Максимальный элемент: %d\n", mx);
    printf("Найден в позициях:");

    for(int i = 0; i < cou; i++)
    {//Цикл для вывода местоположения всех максимальных элементов
        printf(" %d", pos[i]);

    }
    return 0;


}
