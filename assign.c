/*
** EPITECH PROJECT, 2025
** Day 05
** File description:
** assign
*/

#include "string.h"

void assign_c(string_t *this, const char *s)
{
    if (!s)
        return;
    if (this->str) {
        free(this->str);
        this->str = NULL;
    }
    this->str = strdup(s);
}

void assign_s(string_t *this, const string_t *str)
{
    if (!str)
        return;
    assign_c(this, str->str);
}
