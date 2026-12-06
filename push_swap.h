
#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stdlib.h>
# include <unistd.h>
# include <stdarg.h>

/* STACK STRUCTURE */

typedef struct a_stack
{
	int	*array;
	int	top;
	int	bottom;
	int	size;
}	t_stack;

/* PARSING */

int		is_valid_number(char **av);

/* DISORDER */

double	compute_disorder(t_stack **a);

/* RANKING */

void	ranking_stack(t_stack **a);

/* STACK UTILITIES */

int		stack_count(t_stack **stack);

/* SELECTION SORT */

int		find_min_position(t_stack **stack);
void	move_min_to_top(t_stack **a);
void	selection_sort(t_stack **a, t_stack **b);
void	sort_select_a(t_stack **a, int i);

/* SWAP OPERATIONS */

void	swap_a(t_stack **a);
void	swap_b(t_stack **b);
void	swap_ab(t_stack **a, t_stack **b);

/* PUSH OPERATIONS */

void	push_a(t_stack **a, t_stack **b);
void	push_b(t_stack **a, t_stack **b);

/* ROTATE OPERATIONS */

void	rotate_a(t_stack **a);
void	rotate_b(t_stack **b);
void	rotate_ab(t_stack **a, t_stack **b);

/* REVERSE ROTATE OPERATIONS */

void	reverse_rotate_a(t_stack **a);
void	reverse_rotate_b(t_stack **b);
void	reverse_rotate_ab(t_stack **a, t_stack **b);

/* FT_PRINTF */

int		ft_printf(const char *format, ...);
int		ft_processing(va_list list, int c);
int		ft_putnbr(int n);
int		ft_putnbr_unis(unsigned int n);
int		ft_putchar(char c);
int		ft_putstr(char *s);

#endif
