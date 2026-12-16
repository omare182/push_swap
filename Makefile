
NAME = push_swap

CC = cc
CFLAGS = -Wall -Wextra -Werror -g -O0
CPPFLAGS = -I.

SRCS = main.c \
       desorder.c \
       Operations/push_ab.c \
       Operations/reverse_rotate_ab.c \
       Operations/rotate_ab.c \
       Operations/swap.c \
       mini_printf/printf.c \
       mini_printf/printf_utils.c \
       arg/Chunk_based.c \
       arg/Radix_sort.c \
       arg/Selection_sort.c \
       arg/adaptive.c \
       parsing/parse_args.c \
       parsing/parse_flags.c \
       parsing/parse_argument.c \
       parsing/parse_number.c \
       utils/stack_utils.c \
       utils/free_utils.c \
       utils/ft_split.c \
       utils/utils.c \
       utils/utils_1.c \
       utils/utils_2.c \
       parsing/init_data.c \
       ranking.c \
       bench/bench.c

OBJS = $(SRCS:.c=.o)

all: $(NAME)

$(NAME): $(OBJS)
	$(CC) $(CFLAGS) $(OBJS) -o $(NAME)

%.o: %.c push_swap.h
	$(CC) $(CFLAGS) $(CPPFLAGS) -c $< -o $@

clean:
	rm -f $(OBJS)

fclean: clean
	rm -f $(NAME)

re: fclean
	$(MAKE) all
