/*
** EPITECH PROJECT, 2025
** day05
** File description:
** Unit Test
*/

#include "../string.h"
#include <criterion/criterion.h>

Test(insert_c, test_string_insert_c)
{
    string_t s;

    string_init(&s, "ac");
    s.insert_c(&s, 1, "b");
    cr_assert_str_eq(s.str, "abc");
}

Test(insert_c, test_string_insert_c_long)
{
    string_t s;

    string_init(&s, "Hello !");
    s.insert_c(&s, 6, "world ");
    cr_assert_str_eq(s.str, "Hello world !");
}

Test(insert_c, test_string_insert_c_start)
{
    string_t s;

    string_init(&s, "bc");
    s.insert_c(&s, 0, "a");
    cr_assert_str_eq(s.str, "abc");
}

Test(insert_c, test_string_insert_c_end)
{
    string_t s;

    string_init(&s, "ab");
    s.insert_c(&s, 2, "c");
    cr_assert_str_eq(s.str, "abc");
}

Test(insert_c, test_string_insert_c_out_of_bound)
{
    string_t s;

    string_init(&s, "ab");
    s.insert_c(&s, 3, "c");
    cr_assert_str_eq(s.str, "ab");
}

Test(insert_s, test_string_insert_s)
{
    string_t s;
    string_t s2;

    string_init(&s, "Hello !");
    string_init(&s2, "world ");
    s.insert_s(&s, 6, &s2);
    cr_assert_str_eq(s.str, "Hello world !");
}
