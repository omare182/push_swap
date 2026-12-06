
#include "push_swap.h"

static void	push(t_stack *src, t_stack *dst)
{
	if (!src || !dst || src->size == 0)
		return ;
	dst->top--;
	dst->array[dst->top] = src->array[src->top];
	src->top++;
	dst->size++;
	src->size--;
}

void	pa(t_stack *a, t_stack *b)
{
	push(b, a);
	write(1, "pa\n", 3);
}

void	pb(t_stack *a, t_stack *b)
{
	push(a, b);
	write(1, "pb\n", 3);
}
