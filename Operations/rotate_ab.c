#include "../push_swap.h"

void rotate(t_stack **a)
{
	t_stack *n;
	if(!a || !*a || !(*a) -> next)
		return;
	n = *a;
	*a = (*a) -> next;
	n -> next = NULL;
	ft_lstlast(*a) -> next = n;
}

void rotate_ab(t_stack **a, t_stack **b)
{

	if(a && *a && (*a) -> next)
		rotate(a);
	if(b && *b && (*b) -> next)	
		rotate(b);
    ft_printf("rr\n");
}

void rotate_a(t_stack **a)
{
	rotate(a);
    ft_printf("ra\n");
}

void rotate_b(t_stack **b)
{
	rotate(b);
    ft_printf("rb\n");
}