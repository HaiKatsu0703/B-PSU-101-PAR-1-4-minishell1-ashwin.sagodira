/*
** EPITECH PROJECT, 2020
** my_strcat
** File description:
** my_strcat
*/

#include <stdio.h>
#include <string.h>
#include <unistd.h>
#include <stdlib.h>

static void my_putchar(char c)
{
    write(1, &c, 1);
}

static int my_putstr(char const *str)
{
    int z = 0;

    while (str[z] != '\0')
    {
        my_putchar(str[z]);
        z = z + 1;
    }
}

static int my_strlen(char const *str)
{
    int i = 0;

    while (str[i] != '\0') {
        i++;
    }
    return i;
}

char *my_strcat(char *dest , char  const *src)
{
    int size = my_strlen(dest) + my_strlen(src);
    char *str = malloc(sizeof(char) * (size) + 1);
    int i = 0;

    for (; src[i] != '\0'; i++)
        str[i] = src[i];
    for (int j = 0; dest[j] != '\0'; j++) {
        str[i] = dest[j];
        i++;
    }
    str[size] = '\0';

    return str;
}