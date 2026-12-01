#include "push_swap.h"

void swap_sab(t_stack **a)
{
	t_stack *n;
	n = *a;
	*a = (*a) -> next;
	n ->next = (*a) -> next;
	(*a) -> next = n;
}

void push_ab(t_stack **a, t_stack **b)
{
	t_stack *n;
	n = *a;
	*a = (*a) -> next;
	n -> next = *b;
	*b = n;
}

