/*
** EPITECH PROJECT, 2025
** day05
** File description:
** Unit Test
*/

#include "../string.h"
#include <criterion/criterion.h>

Test(find_c, test_string_find_c)
{
    string_t s;

    string_init(&s, "Hello world");
    cr_assert_eq(s.find_c(&s, "world", 0), 6);
}

Test(find_s, test_string_find_s)
{
    string_t s1;
    string_t s2;

    string_init(&s1, "Hello world");
    string_init(&s2, "world");
    cr_assert_eq(s1.find_s(&s1, &s2, 0), 6);
}

Test(find_c, test_string_find_not_found)
{
    string_t s;

    string_init(&s, "Hello world");
    cr_assert_eq(s.find_c(&s, "lel", 0), -1);
}

Test(find_c, test_string_find_too_big)
{
    string_t s;

    string_init(&s, "Hello world");
    cr_assert_eq(s.find_c(&s, "Hello world!", 0), -1);
}

Test(find_c, test_string_find_too_deep)
{
    string_t s;

    string_init(&s, "Hello world");
    cr_assert_eq(s.find_c(&s, "d", 11), -1);
}
