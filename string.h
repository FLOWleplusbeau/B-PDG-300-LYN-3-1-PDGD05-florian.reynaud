/*
** EPITECH PROJECT, 2025
** Day 05
** File description:
** string.h
*/

#ifndef STRING_H
    #define STRING_H

    #include <string.h>

typedef struct string_s {
    char *str;
} string_t;

void string_init(string_t *string, const char *s);
void string_destroy(string_t *string);

#endif
