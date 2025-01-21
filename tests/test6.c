/*
** EPITECH PROJECT, 2025
** day05
** File description:
** Unit Test
*/

#include "../string.h"
#include <criterion/criterion.h>

Test(compare_c, test_string_compare_c)
{
    string_t s;
    int cmp;

    string_init(&s, "Hello");
    cmp = s.compare_c(&s, "Hello");
    cr_assert_eq(cmp, 0);
}

Test(compare_s, test_string_compare_s)
{
    string_t s1;
    string_t s2;
    int cmp;

    string_init(&s1, "Hello");
    string_init(&s2, "Hello");
    cmp = s1.compare_s(&s1, &s2);
    cr_assert_eq(cmp, 0);
}
