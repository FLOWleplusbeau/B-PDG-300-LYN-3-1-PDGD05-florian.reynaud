/*
** EPITECH PROJECT, 2021
** Day 05
** File description:
** Unit Test
*/

#include <criterion/criterion.h>
#include <stdlib.h>
#include <string.h>
#include "../string.h"

Test(join_c, string_test_array_join_c)
{
    char **array = calloc(1, sizeof(char *) * 4);
    array[0] = strdup("Hello");
    array[1] = strdup("world");
    array[2] = strdup("!");
    array[3] = NULL;
    string_t string;

    string_init(&string, "");
    join_c(&string, ',', (const char *const *)array);
    cr_assert_str_eq(string.str, "Hello,world,!");
    string_destroy(&string);
    free(array[0]);
    free(array[1]);
    free(array[2]);
    free(array);
}

Test(join_s, string_test_array_join_s)
{
    string_t **array = calloc(1, sizeof(string_t *) * 4);
    string_t string1;
    string_t string2;
    string_t string3;

    string_init(&string1, "Hello");
    string_init(&string2, "world");
    string_init(&string3, "!2");
    array[0] = &string1;
    array[1] = &string2;
    array[2] = &string3;
    string_t string;

    string_init(&string, "");
    join_s(&string, ',', (const string_t *const *)array);
    cr_assert_str_eq(string.str, "Hello,world,!2");
    string_destroy(&string);
    string_destroy(&string1);
    string_destroy(&string2);
    string_destroy(&string3);
    free(array);
}
