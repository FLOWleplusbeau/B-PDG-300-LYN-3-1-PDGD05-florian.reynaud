/*
** EPITECH PROJECT, 2025
** Day 05
** File description:
** cmp_copy_c_empty
*/

#include "string.h"
#include <string.h>

int compare_c(const string_t *string, const char *s)
{
    return strcmp(string->str, s);
}

int compare_s(const string_t *string, const string_t *str)
{
    return compare_c(string, str->str);
}

size_t copy(const string_t *string, char *s, size_t n, size_t pos)
{
    size_t string_size;

    if (!string || !string->str || !s)
        return 0;
    string_size = strlen(string->str) + 1;
    if (pos > string_size)
        return 0;
    if (string_size - pos < n)
        n = string_size - pos;
    strncpy(s, string->str + pos, n);
    return n;
}

const char *c_str(const string_t *string)
{
    if (!string)
        return NULL;
    return string->str;
}

int empty(const string_t *string)
{
    if (!string)
        return 1;
    if (!string->str)
        return 1;
    if (string->length(string) == 0)
        return 1;
    return 0;
}
