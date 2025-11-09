NAME = libft.a
SRC = srcs/ft_putchar.c srcs/ft_swap.c srcs/ft_putstr.c srcs/ft_strlen.c srcs/ft_strcmp.c
OBJ = $(SRC:.c=.o)
CC = gcc
CFLAGS = -Wall -Wextra -Werror
INC = -I includes

all : $(NAME)

$(NAME) : $(OBJ)
<TAB>ar rcs $(NAME) $(OBJ)

%.o: %.c
<TAB>$(CC) $(CFLAGS) $(INC) -c $< -o $@

clean:
<TAB>rm -f $(OBJ)

fclean: clean
<TAB>rm -f $(NAME)

re: fclean all
