#include "push_swap.h"

void rotate_ab(t_stack **a, t_stack **b)
{
    t_stack *n;
	t_stack *m;

	if(a && *a && (*a) -> next)
	{
		n = *a;
		*a = (*a) -> next;
		n -> next = NULL;
		ft_lstlast(*a) -> next = n;
	}
	if(b && *b && (*b) -> next)	
	{
		n = *b;
		*b = (*b) -> next;
		n -> next = NULL;
		ft_lstlast(*b) -> next = n;
	}
    ft_printf("rr\n");
}

void rotate_a(t_stack **a)
{
	t_stack *n;
	if(!a || !*a || !(*a) -> next)
		return;
	n = *a;
	*a = (*a) -> next;
	n -> next = NULL;
	ft_lstlast(*a) -> next = n;
    ft_printf("ra\n");
}

void rotate_b(t_stack **a)
{
	t_stack *n;
	if(!a || !*a || !(*a) -> next)
		return;
	n = *a;
	*a = (*a) -> next;
	n -> next = NULL;
	ft_lstlast(*a) -> next = n;
    ft_printf("rb\n");
}