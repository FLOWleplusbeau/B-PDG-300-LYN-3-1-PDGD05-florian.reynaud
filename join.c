/*
** EPITECH PROJECT, 2025
** Day 05
** File description:
** join
*/

#include "string.h"

void join_c(string_t *string, char delim, const char *const *array)
{
    char delim_s[2];

    delim_s[0] = delim;
    delim_s[1] = '\0';
    if (!array || !array[0])
        return;
    string->assign_c(string, array[0]);
    for (int i = 1; array[i]; i++) {
        string->append_c(string, delim_s);
        string->append_c(string, array[i]);
    }
}

void join_s(string_t *string, char delim, const string_t *const *array)
{
    char delim_s[2];

    delim_s[0] = delim;
    delim_s[1] = '\0';
    if (!array || !array[0])
        return;
    string->assign_s(string, array[0]);
    for (int i = 1; array[i]; i++) {
        string->append_c(string, delim_s);
        string->append_s(string, array[i]);
    }
}
