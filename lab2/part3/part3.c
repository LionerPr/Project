#include <stdio.h>
#include <string.h>
#include <windows.h>
#include "str.h"

int count_abba(const char *s)
{
    const char *target = "АВВА";
    size_t len_t = strlen(target);
    int count = 0;
    for (size_t i = 0; s[i] != '\0'; i++)
        if (strncmp(s + i, target, len_t) == 0) count++;
    return count;
}

int main(void)
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    char s[1000];
    read_string(s, sizeof s);
    print_string(s);
    printf("Количество подстрок: %d\n", count_abba(s));
    return 0;
}