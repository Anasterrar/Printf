################################
########## ARGUMENTS ###########

NAME = libftprintf.a

CFLAGS = -Wall -Wextra -Werror

CC = gcc

INCLUDES = -Iincludes

LIBFT = lib/libft.a
################################
########### SOURCES ############

SRCS =	srcs/ft_printf.c \
		srcs/print/print_char.c \
		srcs/print/print_hexadecimal.c \
		srcs/print/print_number.c \
		srcs/print/print_pointer.c \
		srcs/print/print_string.c \
		srcs/print/print_unsigned_int.c

OBJ = ${SRCS:.c=.o}

################################
############ RULES #############

all : ${NAME}

%.o: %.c
	$(CC) $(CFLAGS) ${INCLUDES} -c $< -o $@

${NAME}: ${OBJ}
	cp ${LIBFT} ${NAME}
	ar rcs ${NAME} ${OBJ}

clean:
	rm -f ${OBJ}

fclean: clean
	rm -f ${NAME}

re: fclean all clean

.PHONY: all clean fclean re