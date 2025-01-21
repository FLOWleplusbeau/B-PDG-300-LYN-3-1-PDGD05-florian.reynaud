/*
** EPITECH PROJECT, 2021
** Day 05
** File description:
** Unit Test
*/

#include <criterion/criterion.h>
#include "../string.h"

Test(split_c, test_string_split_c)
{
    string_t this;
    this.str = strdup("Hello,world,!");
    char **res = split_c(&this, ',');
    cr_assert_str_eq(res[0], "Hello");
    cr_assert_str_eq(res[1], "world");
    cr_assert_str_eq(res[2], "!");
    free(this.str);
    free(res[0]);
    free(res[1]);
    free(res[2]);
    free(res);
}

Test(split_s, test_string_split_s)
{
    string_t this;
    this.str = strdup("Hello,world,!");
    string_t **res = split_s(&this, ',');
    cr_assert_str_eq(res[0]->str, "Hello");
    cr_assert_str_eq(res[1]->str, "world");
    cr_assert_str_eq(res[2]->str, "!");
    free(this.str);
    free(res[0]);
    free(res[1]);
    free(res[2]);
    free(res);
}

static size_t arraylen(string_t **arr)
{
    size_t length = 0;

    while (arr[length] != NULL)
        length++;
    return length;
}
