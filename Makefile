##
## EPITECH PROJECT, 2023
## Day 05
## File description:
## Makefile
##

SRC	= 	core.c		\
		assign.c	\

OBJ	=	$(SRC:.c=.o)

NAME	=	libstring.a

all:	build

build:	$(OBJ)
	ar	rc	$(NAME)	*.o

clean:
	rm	-f	$(OBJ)

fclean:	clean
	rm	-f	$(NAME)
