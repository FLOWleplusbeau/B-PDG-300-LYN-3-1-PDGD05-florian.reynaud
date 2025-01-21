/*
** EPITECH PROJECT, 2025
** day05
** File description:
** Unit Test
*/

#include "../string.h"
#include <criterion/criterion.h>

Test(string_init, test_string_assign_c)
{
    string_t s;

    string_init(&s, "");
    s.assign_c(&s, "Hello");
    cr_assert_str_eq(s.str, "Hello");
}

Test(string_init, test_string_assign_s)
{
    string_t s1;
    string_t s2;

    string_init(&s1, "");
    string_init(&s2, "Hello");
    s1.assign_s(&s1, &s2);
    cr_assert_str_eq(s1.str, "Hello");
}
