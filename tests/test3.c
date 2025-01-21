/*
** EPITECH PROJECT, 2025
** day05
** File description:
** Unit Test
*/

#include "../string.h"
#include <criterion/criterion.h>

Test(char_at_pos, test_string_at_0)
{
    string_t s;

    string_init(&s, "Hello");
    cr_assert_eq('H', s.at(&s, 0));
}

Test(char_at_pos, test_string_at_1)
{
    string_t s;

    string_init(&s, "Hello");
    cr_assert_eq('e', s.at(&s, 1));
}

Test(char_at_pos, test_string_at_end)
{
    string_t s;

    string_init(&s, "Hello");
    cr_assert_eq('o', s.at(&s, 4));
}

Test(char_at_pos, test_string_at_out_of_bound)
{
    string_t s;

    string_init(&s, "Hello");
    cr_assert_eq(-1, s.at(&s, 5));
}
