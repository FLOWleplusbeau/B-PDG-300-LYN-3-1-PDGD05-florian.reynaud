/*
** EPITECH PROJECT, 2025
** Day 05
** File description:
** core
*/

#include "string.h"
#include <stdlib.h>

void string_init(string_t *string, const char *s)
{
    if (!string)
        return;
    string->str = strdup(s);
    return;
}

void string_destroy(string_t *string)
{
    if (!string)
        return;
    if (string->str)
        free(string->str);
    return;
}
