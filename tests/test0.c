/*
** EPITECH PROJECT, 2025
** day05
** File description:
** Unit Test
*/

#include "../string.h"
#include <criterion/criterion.h>
#include <criterion/internal/assert.h>

Test(string_init, test_string_init)
{
    string_t s;

    string_init(&s, "Hello World!");
    cr_assert_str_eq(s.str, "Hello World!");
}

Test(string_destroy, test_string_destroy)
{
    string_t s;

    string_init(&s, "Hello World!");
    string_destroy(&s);
    cr_assert_eq(s.str, NULL);
}
