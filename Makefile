NAME = push_swap
CC = cc 
CFLAGS =

SRC = main.c \
        $(wildcard alg/*.c) \
        $(wildcard Operations/*.c) \
        $(wildcard parsing/*.c) \
        $(wildcard mini_printf/*.c) \
        disorder.c \
        ranking.c \ utils \

OBJ = $(SRC:.c=.o)

all: $(NAME)

$(NAME): $(OBJ)
    $(CC) $(CFLAGS) $(OBJ) -o $(NAME)

%.o: %.c    push_swap.h
    $(CC) $(CFLAGS) -c $< -o $@

clean:
    rm -f $(OBJ)

fclean: clean
    rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re