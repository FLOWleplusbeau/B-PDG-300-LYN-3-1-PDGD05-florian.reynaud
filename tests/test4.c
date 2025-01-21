/*
** EPITECH PROJECT, 2025
** day05
** File description:
** Unit Test
*/

#include "../string.h"
#include <criterion/criterion.h>

Test(clear, test_string_clear)
{
    string_t s;

    string_init(&s, "Hello");
    s.clear(&s);
    cr_assert_eq(strlen(s.str), 0);
}
