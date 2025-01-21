/*
** EPITECH PROJECT, 2025
** Day 05
** File description:
** append
*/

#include "string.h"
#include <stdlib.h>
#include <string.h>

void append_c(string_t *this, const char *ap)
{
    size_t total_size = 0;

    if (!this)
        return;
    if (!this->str)
        return;
    if (!ap)
        return;
    total_size = strlen(this->str) + strlen(ap) + 1;
    this->str = realloc(this->str, sizeof(char) * total_size);
    if (!this->str)
        return;
    strcat(this->str, ap);
}

void append_s(string_t *this, const string_t *ap)
{
    if (!ap)
        return;
    append_c(this, ap->str);
}
