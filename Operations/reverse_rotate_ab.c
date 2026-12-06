
#include "push_swap.h"

static void	reverse_rotate(t_stack *stack)
{
	int	tmp;
	int	i;

	if (!stack || stack->size < 2)
		return ;
	tmp = stack->array[stack->bottom - 1];
	i = stack->bottom - 1;
	while (i > stack->top)
	{
		stack->array[i] = stack->array[i - 1];
		i--;
	}
	stack->array[stack->top] = tmp;
}

void	rra(t_stack *a)
{
	reverse_rotate(a);
	write(1, "rra\n", 4);
}

void	rrb(t_stack *b)
{
	reverse_rotate(b);
	write(1, "rrb\n", 4);
}

void	rrr(t_stack *a, t_stack *b)
{
	reverse_rotate(a);
	reverse_rotate(b);
	write(1, "rrr\n", 4);
}
