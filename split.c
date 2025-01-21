/*
** EPITECH PROJECT, 2025
** Day 05
** File description:
** split
*/

#include "string.h"
#include <stdlib.h>
#include <string.h>

static unsigned int count_sep(char *str, char separator)
{
    unsigned int count = 0;

    for (int i = 0; str[i] != '\0'; i++) {
        if (str[i] == separator)
            count++;
    }
    return count;
}

static string_t *string_super_init(char *str)
{
    string_t *string = malloc(sizeof(string_t));

    if (!string)
        return NULL;
    string_init(string, str);
    return string;
}

char **split_c(const string_t *string, char separator)
{
    unsigned int nb_sep = count_sep(string->str, separator);
    char **tab = malloc(sizeof(char *) * (nb_sep + 2));
    char *token = NULL;
    char delim[2];
    int idx = 0;

    delim[0] = separator;
    delim[1] = '\0';
    if (!tab)
        return NULL;
    token = strtok(string->str, delim);
    while (token) {
        tab[idx] = strdup(token);
        token = strtok(0, delim);
        idx++;
    }
    tab[nb_sep + 1] = NULL;
    return tab;
}

string_t **split_s(const string_t *string, char separator)
{
    unsigned int nb_sep = count_sep(string->str, separator);
    string_t **tab = malloc(sizeof(string_t *) * (nb_sep + 2));
    char *token = NULL;
    char delim[2];
    int idx = 0;

    delim[0] = separator;
    delim[1] = '\0';
    if (!tab)
        return NULL;
    token = strtok(string->str, delim);
    while (token) {
        tab[idx] = string_super_init(token);
        token = strtok(0, delim);
        idx++;
    }
    tab[nb_sep + 1] = NULL;
    return tab;
}
