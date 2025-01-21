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
    string_t this;
    char *str = calloc(12, sizeof(char));
    this.str = strdup("Hello World");
    const size_t res = copy(&this, str, 5, 0);
    cr_assert_eq(res, 5);
    cr_assert_str_eq(str, "Hello");
    free(this.str);
    free(str);
}
