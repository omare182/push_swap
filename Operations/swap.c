#include "../push_swap.h"

void swap_s(t_stack **a)
{
	t_stack *n;
	n = *a;
	*a = (*a) -> next;
	n ->next = (*a) -> next;
	(*a) -> next = n;
}
void swap_ab(t_stack **a,t_stack **b)
{
    if(a && *a && (*a) -> next)
        swap_s(a);
    if(b && *b && (*b) -> next)	
        swap_s(b);
    ft_printf("ss\n");
}
void swap_a(t_stack **a)
{
    if (!a || !*a || !(*a) -> next)
	   return;
    swap_s(a);
    ft_printf("sa\n");
}

void swap_b(t_stack **b)
{
    if (!b || !*b || !(*b) -> next)
	   return;
    swap_s(b);
    ft_printf("sb\n");
}