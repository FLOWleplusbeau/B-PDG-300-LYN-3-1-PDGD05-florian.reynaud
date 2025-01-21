/*
** EPITECH PROJECT, 2025
** Day 05
** File description:
** core
*/

#include "string.h"
#include <stdlib.h>

static void string_init_2(string_t *string)
{
    string->find_s = &find_s;
    string->find_c = &find_c;
    string->insert_c = &insert_c;
    string->insert_s = &insert_s;
    string->to_int = &to_int;
    string->split_c = &split_c;
    string->split_s = &split_s;
    string->print = &print;
    string->join_c = &join_c;
    string->join_s = &join_s;
}

void string_init(string_t *string, const char *s)
{
    if (!string)
        return;
    string->str = NULL;
    if (s)
        string->str = strdup(s);
    string->assign_s = &assign_s;
    string->assign_c = &assign_c;
    string->append_s = &append_s;
    string->append_c = &append_c;
    string->at = &char_at_pos;
    string->clear = &clear;
    string->length = &length;
    string->compare_s = &compare_s;
    string->compare_c = &compare_c;
    string->copy = copy;
    string->c_str = &c_str;
    string->empty = &empty;
    string_init_2(string);
    return;
}

void string_destroy(string_t *string)
{
    if (!string)
        return;
    if (string->str) {
        free(string->str);
        string->str = NULL;
    }
    return;
}
