/*
** EPITECH PROJECT, 2025
** Day 05
** File description:
** string.h
*/

#ifndef STRING_H
    #define STRING_H

    #include <string.h>
    #include <stdlib.h>

typedef struct string_s string_t;
typedef struct string_s {
    char *str;
    void(*assign_s)(string_t *, const string_t *);
    void(*assign_c)(string_t *, const char *);
    void(*append_s)(string_t *, const string_t *);
    void(*append_c)(string_t *, const char *);

} string_t;

void string_init(string_t *string, const char *s);
void string_destroy(string_t *string);

/* Methods */
void assign_s(string_t *string, const string_t *str);
void assign_c(string_t *string, const char *s);
void append_s(string_t *string, const string_t *ap);
void append_c(string_t *string, const char *ap);

#endif
