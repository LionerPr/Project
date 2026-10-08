#include <stdio.h>
#include <string.h>
#include "str.h"

void read_string(char *s, int size)
{
    printf("Введите строку: ");
    if (fgets(s, size, stdin) == NULL) s[0] = '\0';
    s[strcspn(s, "\n")] = '\0';
}

void print_string(const char *s)
{
    printf("Строка: '%s'\n", s);
}