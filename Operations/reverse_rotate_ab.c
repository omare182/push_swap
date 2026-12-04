#include "../push_swap.h"
void reverse_rotate_s(t_stack **a)
{
    t_stack *n;
    t_stack *p;

    if (!a || !*a || !(*a) -> next)
        return;
    p = *a;
    while(p -> next -> next != NULL)
        p = p -> next;
    n = p -> next;
    p -> next = NULL;
    n -> next = *a;
    *a = n;
}

void reverse_rotate_ab(t_stack **a, t_stack **b)
{
    reverse_rotate_s(a);
    reverse_rotate_s(b);
    ft_printf("rrr\n");
}
void reverse_rotate_a(t_stack **a)
{
    reverse_rotate_s(a);
    ft_printf("rra\n");
}
void reverse_rotate_b(t_stack **b)
{
    reverse_rotate_s(b);
    ft_printf("rrb\n");
}