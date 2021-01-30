/*
** EPITECH PROJECT, 2020
** segmentation
** File description:
** segmentation
*/

#include "my.h"
#include <stdio.h>
#include <stdlib.h>

char **split_arg(char **av)
{
    int j = 1;
    int count = 0;
    int nbargs = 0;
    int len  = my_strlen(av[1]);

    for (int i = 0; av[1][i] != '\0'; i++)
        if (av[1][i] == ' ')
            j++;
    char **str = malloc(sizeof(char *) * j + 1);

    for (int i = 0; av[1][i] != '\0'; i++) {
        if (av[1][i] == ' ') {
            char *newstr = malloc(sizeof(char) * count);
            //newstr = my_strncpy(newstr, av[1], count);
            int l = 0;
            for (int k = i - count; k < i; k++) {
                newstr[l] = av[1][k];
                l++;
            }
            str[nbargs] = newstr;
            nbargs++;
            count = 0;
        }
        else {
            count++;
        }
    }
    char *newstr = malloc(sizeof(char) * count);
    int l = 0;
    for (int k = len - count; k < len; k++) {
        newstr[l] = av[1][k];
        l++;
    }
    str[nbargs] = newstr;
    nbargs++;
    str[nbargs] = NULL;
    return str;
}


void print_arg(char **arg)
{
    while (*arg) {
        my_putstr (*arg);
        my_putchar('\n');
        arg++;
    }
}

int segmentation(char **av)
{
    char **str = split_arg(av);
    print_arg(str);
}