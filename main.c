#include<stdio.h>
#include<stdlib.h>

int main()
{
    unsigned int size;
    int* array;

    printf("Enter the size of array - ");
    scanf("%d", &size);

    array = (int *)malloc(sizeof(int) * size);// выделяем память для массива

    if (array == NULL)//проверяем корретность выделения памяти
    {
        printf("Error");
        return 0;
    }


    printf("enter elements of array\n");
    for(int i = 0; i < size; i ++)//вводим значения
    {

        scanf("%d", &array[i]);
    }
    int nsize = 0; // для обновления памяти
    for(int i = 0; i < size; i ++)
    {
        if (((i + 1) % 5) != 0)
        {
            array[nsize] = array[i];
            nsize++;
        }
    }
    array = realloc(array, sizeof(int) * nsize);//обновляем память для нового массива.
    printf("After deleting every fifth:\n");

    for(int i = 0; i < nsize;i++)
    {
        printf("%d ", array[i]);
    }
    free(array);//освобождаем памвять
    return 0;



}
