/*
** EPITECH PROJECT, 2025
** Day 05
** File description:
** at_clear_length
*/

#include "string.h"
#include <string.h>

char char_at_pos(const string_t *string, size_t pos)
{
    size_t str_size = 0;

    if (!string)
        return -1;
    if (!string->str)
        return -1;
    str_size = strlen(string->str);
    if (pos >= str_size)
        return -1;
    return string->str[pos];
}

void clear(string_t *string)
{
    if (!string)
        return;
    if (!string->str)
        return;
    for (int i = 0; string->str[i] != '\0'; i++) {
        string->str[i] = 0;
    }
    string->str[0] = '\0';
}

int length(const string_t *string)
{
    if (!string)
        return 0;
    if (!string->str)
        return 0;
    return strlen(string->str);
}
