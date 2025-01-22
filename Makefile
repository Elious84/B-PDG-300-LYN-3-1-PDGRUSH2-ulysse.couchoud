##
## EPITECH PROJECT, 2024
## Untitled (Workspace)
## File description:
## Makefile
##

SRC =  $(wildcard *.c)	\

OBJ = $(SRC:.c=.o)

NAME = libstring.a

all: $(NAME)

$(NAME): $(OBJ)
	ar rc ${NAME} ${OBJ}

clean:
	rm -f $(OBJ)

fclean: clean
	rm -f $(NAME)

re:	fclean all
