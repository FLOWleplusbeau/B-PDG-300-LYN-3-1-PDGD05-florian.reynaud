/*
** EPITECH PROJECT, 2025
** day05
** File description:
** Unit Test
*/

#include "../string.h"
#include <criterion/criterion.h>

Test(copy, test_string_copy)
{
    string_t s;
    char str[1024];

    string_init(&s, "Hello");
    s.copy(&s, str, 6, 0);
    cr_assert_str_eq(s.str, str);
}
