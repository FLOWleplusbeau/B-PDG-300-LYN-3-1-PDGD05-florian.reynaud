##
## EPITECH PROJECT, 2023
## Day 05
## File description:
## Makefile
##

SRC	= 	core.c		\
		assign.c	\
		append.c	\
		at_clear_length.c	\
		cmp_copy_c_empty.c	\
		find.c		\
		insert.c	\
		int_print.c	\
		split.c		\
		join.c		\

OBJ	=	$(SRC:.c=.o)

NAME	=	libstring.a

TEST_SRCS	=	tests/test0.c	\
				tests/test1.c	\
				tests/test2.c	\
				tests/test3.c	\
				tests/test4.c	\
				tests/test5.c	\
				tests/test6.c	\
				tests/test7.c	\
				tests/test8.c	\
				tests/test9.c	\
				tests/test10.c	\
				tests/test11.c	\
				tests/test13.c	\
				tests/test15.c	\

TEST_BIN	=	libstring_test

TEST_FLAGS	=	-lcriterion --coverage -L. -lstring

all:	build

build:	$(OBJ)
	ar	rc	$(NAME)	*.o

clean:
	rm	-f	$(OBJ)

fclean:	clean
	rm -f  $(NAME)
	rm -f  $(TEST_BIN)
	rm -f  $(TEST_BIN)*

tests_run:	build
	$(CC) $(TEST_SRCS) $(SRCS) -o $(TEST_BIN) $(TEST_FLAGS)
	./$(TEST_BIN) --verbose
	gcovr --exclude-throw-branches --exclude-unreachable-branches \
	-e ./ -b
