/*
** EPITECH PROJECT, 2025
** Day 05
** File description:
** insert
*/

#include "string.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

static void insert(string_t *string, size_t pos, const char *str)
{
    char *head = NULL;
    char *tail = NULL;

    head = strndup(string->str, pos);
    tail = strdup(&(string->str[pos]));
    string->assign_c(string, head);
    string->append_c(string, str);
    string->append_c(string, tail);
    free(head);
    free(tail);
}

void insert_c(string_t *string, size_t pos, const char *str)
{
    size_t string_size;

    if (!string || !str)
        return;
    string_size = string->length(string);
    if (pos > string_size)
        return;
    if (!string->str)
        return;
    return insert(string, pos, str);
}

void insert_s(string_t *string, size_t pos, const string_t *str)
{
    if (!str)
        return;
    insert_c(string, pos, str->str);
}
