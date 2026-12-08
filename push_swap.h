
#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stdlib.h>
# include <unistd.h>
# include <stdarg.h>

/* STACK STRUCTURE */

typedef struct s_stack
{
	int	value;
	int	index;
	struct s_stack *next;
}	t_stack;



int		ft_printf(const char *format, ...);
int		ft_processing(va_list list, int c);
int		ft_putnbr(int n);
int		ft_putnbr_unis(unsigned int n);
int		ft_putchar(char c);
int		ft_putstr(char *s);


int		stack_len(t_stack **stack);
double	calcule_desorder(t_stack **stack);

#endif
