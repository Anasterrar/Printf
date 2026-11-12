################################
########## ARGUMENTS ###########

NAME = libftprintf.a

CFLAGS = -Wall -Wextra -Werror

CC = gcc

INCLUDES = -Iincludes -I ./lib/libft.a

################################
########### SOURCES ############

SRCS = main.c

OBJ = ${SRCS:.c=.o}

################################
############ RULES #############

all : ${NAME}

%.o: %.c
	$(CC) $(CFLAGS) ${INCLUDES} -c $< -o $@

${NAME}: ${OBJ}
	ar rc $(NAME) $(OBJ) 
	ranlib $(NAME)

clean:
	rm -f ${OBJ}

fclean: clean
	rm -f ${NAME}

re: fclean all clean

.PHONY: all clean fclean re