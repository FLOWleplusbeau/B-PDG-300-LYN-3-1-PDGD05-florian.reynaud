/*
** EPITECH PROJECT, 2025
** day05
** File description:
** Unit Test
*/

#include "../string.h"
#include <criterion/criterion.h>

Test(copy, test_string_copy)
{
    string_t s;
    char str[1024]= "";
    size_t copy_size;

    string_init(&s, "My string");
    copy_size = s.copy(&s, str, 10, 0);
    cr_assert_str_eq(str, s.str);
    cr_assert_eq(copy_size, 9);
}
