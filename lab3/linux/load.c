#include <dlfcn.h>
#include "load.h"
#include "fun.h"
#include <stdio.h>

void LoadRun(const char * const s)
{
    void * lib;
    void (*fun)(void);//Указатель на функцию, который ничего не принимает и не возвращает 

    lib = dlopen(s, RTLD_LAZY);//Загружаем файл библиотеки в программу 

    if (!lib) //проверка на успешность загрузки библиотеки
    {
        printf("cannot open library '%s'\n", s);
        return;
    }

    fun = (void (*)(void))dlsym(lib, "func");
    //Ищем в загруженной библиотеки функцию с именем func и возвращем ее адрес

    if (fun == NULL)
    {
        printf("cannot load function func\n");
    } 
    else fun();//Вызов функции

    dlclose(lib);//Удаляем библиотеку из памяти 
}