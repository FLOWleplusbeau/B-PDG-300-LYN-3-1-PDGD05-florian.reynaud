/*
** EPITECH PROJECT, 2025
** day05
** File description:
** Functional Test
*/

#include <stdio.h>
#include "../../string.h"

int main(void)
{
    string_t s;
    char str[1024]= "";

    string_init(&s, "Hello");
    s.copy(&s, str, 5, 0);
    printf("str: %s\n", str);
    s.compare_c(&s, str) ? printf("s && str NOT equal\n") : printf("s && str equal\n");
    s.empty(&s) ? printf("s is empty\n") : printf("s is NOT empty\n");
    printf("S str: %s\n", s.c_str(&s));
    s.clear(&s);
    s.empty(&s) ? printf("s is empty\n") : printf("s is NOT empty\n");
    string_destroy(&s);
    return 0;
}
