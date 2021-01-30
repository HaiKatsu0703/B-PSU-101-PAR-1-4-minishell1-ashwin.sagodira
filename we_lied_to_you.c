/*
** EPITECH PROJECT, 2020
** we lied to you
** File description:
** we lied to you
*/

#include "my.h"
#include <stddef.h>
#include <sys/types.h>
#include <sys/wait.h>
#include <signal.h>
#include <stdlib.h>
#include <stdio.h>
#include <string.h>

void test_fork_alone(char **env, char **argv)
{
    if (fork() == 0) {
        //my_putstr("marche yes");
        execve(argv[0], &argv[0], env);
    }
    //else
        //my_putstr("marche pas");
}


int main(int ac, char **av, char **env)
{
    FILE *stream;
    char *line = malloc(sizeof(char) * 100);
    size_t len = 0;
    ssize_t nread;

    int ret = 0;
    //char **argv = split_arg(av);
    pid_t parent =  getpid();
    stream = fdopen(1, "r");

    if (stream == NULL)
        return 84;

    //while ((nread = getline(&line, &len, stream)) != -1) {
    while (1) {
        my_putstr("$> ");
        nread = getline(&line, &len, stream);
        line[my_strlen(line) - 1] = '\0';
        char **argv = split_arg(line);
        test_fork_alone(env, argv);
        wait(0);
    }
    
    my_putstr("Nice t'es arrivé là\n");
    if (line)
        free(line);
    fclose(stream);
    return 0;
}