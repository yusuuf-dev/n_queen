CC= gcc -g
FLAGS = -Wall -Wextra -Werror
SRC = n_queen.c generate_board.c ft_putstr.c ft_memset.c ft_atoi.c put_queens.c
OBJ = $(SRC:.c=.o)
NAME = a.out


%.o:%.c
	$(CC) $(FLAGS) -c $< -o $@

$(NAME) : $(OBJ)
	$(CC) $(FLAGS) $(OBJ) -o $(NAME)

all : $(NAME)

clean :
	rm -f $(OBJ)

fclean : clean
	rm -f $(NAME)

re : fclean all

.PHONY : all clean fclean re