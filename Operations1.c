#include "push_swap.h"

void swap_ab(t_stack **a)
{
	t_stack *n;
	if(!a || !*a)
		return;
	n = *a;
	*a = (*a) -> next;
	n ->next = (*a) -> next;
	(*a) -> next = n;
}

void push_ab(t_stack **a, t_stack **b)
{
	t_stack *n;
	if (!a || !b || !*a)
	   return;
	n = *a;
	*a = (*a) -> next;
	n -> next = *b;
	*b = n;
}
void rotate_ab(t_stack **a)
{
	t_stack *n;
	if(!a || !*a || !(*a) -> next)
		return;
	n = *a;
	*a = (*a) -> next;
	n -> next = NULL;
	ft_lstlast(*a) -> next = n;
}

void reverse_rotate_ab(t_stack **a)
{
	t_stack *n;
	if(!a || !*a)
		return;
	n = ft_lstlast(*a);
	n -> next = *a;
	*a = n;
}