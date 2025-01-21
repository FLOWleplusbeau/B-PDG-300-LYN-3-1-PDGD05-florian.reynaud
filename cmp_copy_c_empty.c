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

static int string_contain_break(char *str, size_t n, size_t pos)
{
    for (int i = 0; i < n; i++) {
        if (str[i + pos] == '\0')
            return 1;
    }
    return 0;
}

size_t copy(const string_t *string, char *s, size_t n, size_t pos)
{
    size_t string_size;
    int i = 0;

    if (!string && !string->str && !s)
        return 0;
    if (n <= 0)
        return 0;
    string_size = string->length(string);
    if (string_size > n + pos - 1)
        return 0;
    if (!string_contain_break(string->str, n, pos))
        return 0;
    for (i = 0; i < n; i++) {
        s[i] = string->str[pos + i];
        if (string->str[pos + i] == '\0')
            break;
    }
    return i + 1;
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
