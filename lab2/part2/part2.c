#include <stdio.h>
#include <string.h>
#include <windows.h>
void read_string(char *s, int size)
{
    printf("Введите строку: ");
    if (fgets(s, size, stdin) == NULL) s[0] = '\0';//Читаем целую строку с клавиатуры. 
    s[strcspn(s, "\n")] = '\0';//fgets отсавляет последним символом пробел, поэтому с помощью strcspn ищем его и меняем на \0
}

void print_string(const char *s)
{
    printf("Результат: '%s'\n", s);
}

void remove_odd_words(char *s, char *res)
{
    res[0] = '\0';//Делаем пустой строкой 

    char *w = strtok(s, " ");//strok режет строку по пробелам и возвращает указатель на первое слово 

    while (w != NULL)
    {
        if (strlen(w) % 2 == 0)
        {
            if (res[0] != '\0') strcat(res, " ");//если уже есть слово добавляем пробел 
            strcat(res, w);
        }
        w = strtok(NULL, " ");//берем следующую строку
    }
}

int main(void)
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    char s[200], res[200];
    read_string(s, sizeof s);
    remove_odd_words(s, res);
    print_string(res);
    return 0;
}