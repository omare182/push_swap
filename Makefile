NAME = push_swap
NAME_BONUS = checker

CC = cc
CFLAGS = -Wall -Wextra -Werror
RM = rm -f

HEADER = push_swap.h
HEADER_BONUS = bonus/checker_bonus.h

# Mandatory

SRCS = main.c \
       desorder.c \
       ranking.c \
       operations/push_ab.c \
       operations/reverse_rotate_ab.c \
       operations/rotate_ab.c \
       operations/swap.c \
       mini_printf/printf.c \
       mini_printf/printf_utils.c \
       arg/chunk_based.c \
       arg/radix_sort.c \
       arg/selection_sort.c \
       arg/adaptive.c \
       parsing/parse_args.c \
       parsing/parse_flags.c \
       parsing/parse_argument.c \
       parsing/parse_number.c \
       parsing/init_data.c \
       utils/stack_utils.c \
       utils/free_utils.c \
       utils/ft_split.c \
       utils/utils.c \
       utils/utils_1.c \
       utils/utils_2.c \
       bench/bench.c

# Bonus

BONUS_SRCS = bonus/checker.c \
             bonus/get_next_line/get_next_line_bonus.c \
             bonus/get_next_line/get_next_line_utils_bonus.c \
             bonus/operations/push_ab_bonus.c \
             bonus/operations/reverse_rotate_ab_bonus.c \
             bonus/operations/rotate_ab_bonus.c \
             bonus/operations/swap_bonus.c \
             bonus/parsing/pars_args_bonus.c \
             bonus/parsing/parse_checker_argument_bonus.c \
             bonus/parsing/init_checker.c \
             bonus/instruction/check_result_bonus.c \
             bonus/instruction/excute_instruction.c \
             bonus/instruction/read_instruction.c \
             bonus/utils/stack_utils.c \
             bonus/utils/parse_number_bonus.c \
             bonus/utils/split.c \
             bonus/utils/free_utils.c \
             bonus/utils/is_sorted.c

OBJS = $(SRCS:.c=.o)
OBJS_BONUS = $(BONUS_SRCS:.c=.o)

all: $(NAME)

$(NAME): $(OBJS)
	$(CC) $(CFLAGS) $(OBJS) -o $(NAME)

bonus: $(NAME_BONUS)

$(NAME_BONUS): $(OBJS_BONUS)
	$(CC) $(CFLAGS) $(OBJS_BONUS) -o $(NAME_BONUS)

$(OBJS): %.o: %.c $(HEADER)
	$(CC) $(CFLAGS) -c $< -o $@

$(OBJS_BONUS): %.o: %.c $(HEADER_BONUS)
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	$(RM) $(OBJS) $(OBJS_BONUS)

fclean: clean
	$(RM) $(NAME) $(NAME_BONUS)

re: fclean
	$(MAKE) all

