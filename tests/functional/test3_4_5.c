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
    string_init(&s, "Hello");
    printf("At 0: %c\n", s.at(&s, 0));
    printf("Length: %d\n", s.length(&s));
    s.clear(&s);
    string_destroy(&s);
    return 0;
}
