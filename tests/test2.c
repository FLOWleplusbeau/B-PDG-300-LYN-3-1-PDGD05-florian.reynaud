/*
** EPITECH PROJECT, 2025
** day05
** File description:
** Unit Test
*/

#include "../string.h"
#include <criterion/criterion.h>

Test(append_c, test_string_append_c)
{
    string_t s;

    string_init(&s, "Hello");
    s.append_c(&s, " world");
    cr_assert_str_eq(s.str, "Hello world");
}

Test(append_s, test_string_append_s)
{
    string_t s1;
    string_t s2;

    string_init(&s1, "Hello");
    string_init(&s2, " world");
    s1.append_s(&s1, &s2);
    cr_assert_str_eq(s1.str, "Hello world");
}
