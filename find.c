/*
** EPITECH PROJECT, 2025
** Day 05
** File description:
** find
*/

#include "string.h"
#include <string.h>

int find_c(const string_t *string, const char *str, size_t pos)
{
    size_t string_size;
    size_t str_size;
    int i;

    if (!string || !str)
        return -1;
    string_size = string->length(string);
    str_size = strlen(str);
    if (pos >= string_size || str_size > string_size)
        return -1;
    for (i = pos; string->str[i] != '\0'; i++) {
        if (strcmp(&(string->str[i]), str) == 0)
            return i;
    }
    return -1;
}

int find_s(const string_t *string, const string_t *str, size_t pos)
{
    if (!str)
        return -1;
    return find_c(string, str->str, pos);
}
