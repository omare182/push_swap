
NAME = checker

CC = cc
CFLAGS = -Wall -Wextra -Werror

SRCS = 	checker.c \
		check_std_in.c \
		get_next_line/get_next_line_bonus.c \
		get_next_line/get_next_line_utils_bonus.c \
    	Operations/push_ab.c \
    	Operations/reverse_rotate_ab.c \
    	Operations/rotate_ab.c \
    	Operations/swap.c \
    	mini_printf/printf.c \
    	mini_printf/printf_utils.c \
    	parsing/pars_args_bonus.c \
    	parsing/parse_checker_argument_bonus.c \
		utils/stack_utils.c \
    	utils/parse_number_bonus.c \
    	utils/split.c \
		utils/free_utils.c 

OBJS = $(SRCS:.c=.o)

all: $(NAME)

$(NAME): $(OBJS)
	$(CC) $(CFLAGS) $(OBJS) -o $(NAME)

%.o: %.c checker_bonus.h
	$(CC) $(CFLAGS)  -c $< -o $@

clean:
	rm -f $(OBJS)

fclean: clean
	rm -f $(NAME)

re: fclean
	$(MAKE) all
