/*
** EPITECH PROJECT, 2025
** Day 05
** File description:
** int_print
*/

#include "string.h"
#include <stdlib.h>

int to_int(const string_t *string)
{
    if (!string || !string->str)
        return 0;
    return atoi(string->str);
}
