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

    string_init(&s, "Hello !");
    s.insert_c(&s, 4, "o");
    printf("%s\n", s.str);
    string_destroy(&s);
    return 0;
}
