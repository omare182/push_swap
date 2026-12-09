
#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stdlib.h>
# include <unistd.h>
# include <stdarg.h>
#include <limits.h>

/* STACK STRUCTURE */

typedef struct s_stack
{
	int	value;
	int	index;
	struct s_stack *next;
}	t_stack;

typedef enum e_strategy
{
	SIMPLE,
	MEDIUM,
	COMPLEX,
	ADAPTIVE
}	t_strategy;

typedef struct s_bench
{
	int	enabled;
	int	total;
	int	sa;
	int	sb;
	int	ss;
	int	pa;
	int	pb;
	int	ra;
	int	rb;
	int	rr;
	int	rra;
	int	rrb;
	int	rrr;
}	t_bench;

typedef struct s_data
{
	t_stack *a;
	t_stack *b;
	t_strategy strategy;
	t_strategy selected;
	double disorder;
	t_bench bench;
}	t_data;


int		ft_printf(const char *format, ...);
int		ft_processing(va_list list, int c);
int		ft_putnbr(int n);
int		ft_putnbr_unis(unsigned int n);
int		ft_putchar(char c);
int		ft_putstr(char *s);


int		stack_len(t_stack **stack);
double	calcule_desorder(t_stack **stack);

int	is_valid_number(const char *str);
int	convert_number(const char *str, int *result);
int	has_duplicate(t_stack **a, int value);

int	ft_atoi(const char *str);
static int	ft_check_long(const char *str, int sign, int pos);
int	ft_isdigit(int c);
int ft_strncmp(char *s1, char *s2, size_t n);

#endif
