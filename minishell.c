/*
** EPITECH PROJECT, 2020
** minishell_main
** File description:
** minishell_main
*/

#include "minishell.h"
#include <sys/wait.h>
#include <stdlib.h>
#include <unistd.h>
#include <stdio.h>

void minishell(size_t nread, char *line, char **env)
{
    int pid_status;
    pid_t child = fork();

    if (child == 0) {
        char **str = split_arg(line);
        char *bjr = my_strcat(str[0], "/bin/");
        if ((execve(bjr, str, env) < 0))
            perror(str[0]);
    }
    waitpid(child, &pid_status, WUNTRACED);
}

int main(int ac, char **av, char **env)
{
    char *line = malloc(sizeof(char) * 100);
    size_t len = 0;
    ssize_t nread;
    int ret = 0;
    pid_t parent = getpid();

    while (1) {
        my_putstr("$> ");
        nread = getline(&line, &len, stdin);
        line[my_strlen(line) - 1] = '\0';
        minishell(nread, line, env);
    }
    return 0;
}