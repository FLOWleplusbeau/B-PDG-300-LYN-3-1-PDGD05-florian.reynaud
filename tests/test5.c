/*
** EPITECH PROJECT, 2025
** day05
** File description:
** Unit Test
*/

#include "../string.h"
#include <criterion/criterion.h>

Test(length, test_string_length)
{
    string_t s;

    string_init(&s, "Hello");
    s.length(&s);
    cr_assert_eq(s.length(&s), 5);
}
