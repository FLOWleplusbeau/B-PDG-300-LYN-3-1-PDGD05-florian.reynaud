/*
** EPITECH PROJECT, 2025
** day05
** File description:
** Unit Test
*/

#include "../string.h"
#include <criterion/criterion.h>

Test(c_str, test_string_c_str)
{
    string_t s;

    string_init(&s, "Hello");
    cr_assert_str_eq(s.c_str(&s), s.str);
}
