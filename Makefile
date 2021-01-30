##
## EPITECH PROJECT, 2020
## makefile
## File description:
## task01
##

SRC	=	we_lied_to_you.c	\
		print_arg.c

OBJ	=	$(SRC)

NAME = mysh

all:	makelib
	gcc -o $(NAME) $(SRC) -I include/ -L lib/my/ -lmy -g

makelib:
	make -C lib/my

clean:
	rm $(NAME)
	rm -f *.o
	rm -f *.c~
	rm -f *.~
	rm -f *.h~
	rm -f *.gcno
	rm -f *.gcda

fclean: clean

re: fclean
