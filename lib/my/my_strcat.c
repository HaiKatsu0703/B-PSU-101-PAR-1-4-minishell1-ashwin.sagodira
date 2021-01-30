/*
** EPITECH PROJECT, 2020
** my_strcat
** File description:
** my_strcat
*/

#include <stdio.h>
#include <string.h>

int my_strlen_cat(char const *str)
{
    int i = 0;

    while (str[i] != '\0') {
        i++;
    }
    return i;
}

char *my_strcat(char *dest , char  const *src)
{
    size_t dest_lenght = my_strlen_cat(dest);
    size_t z;

    while (src[z] != '\0')
    {
        dest[dest_lenght + z] = src[z];
        z++;
    }
    dest[dest_lenght + z] = '\0';

    return dest;
}
