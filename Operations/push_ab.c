#include "../push_swap.h"

void push_b(t_stack **a, t_stack **b)
{
	t_stack *n;
	if (!a || !b || !*a)
	   return;
	n = *a;
	*a = (*a) -> next;
	n -> next = *b;
	*b = n;
    ft_printf("pb\n");
}

void push_a(t_stack **a, t_stack **b)
{
	t_stack *n;
	if (!b || !a || !*b)
	   return;
	n = *b;
	*b = (*b) -> next;
	n -> next = *a;
	*a = n;
    ft_printf("pa\n");
}