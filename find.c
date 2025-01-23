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
    char *tmp = NULL;

    if (!string || !str || !string->str)
        return -1;
    tmp = strstr(string->str + pos, str);
    if (!tmp)
        return -1;
    return tmp - string->str;
}

int find_s(const string_t *string, const string_t *str, size_t pos)
{
    if (!str)
        return -1;
    return find_c(string, str->str, pos);
}
