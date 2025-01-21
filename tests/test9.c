/*
** EPITECH PROJECT, 2025
** day05
** File description:
** Unit Test
*/

#include "../string.h"
#include <criterion/criterion.h>

Test(empty, test_string_empty)
{
    string_t s;

    string_init(&s, "");
    cr_assert_eq(s.empty(&s), 1);
}

Test(empty, test_string_non_empty)
{
    string_t s;

    string_init(&s, "Hello");
    cr_assert_eq(s.empty(&s), 0);
}
