#include "../push_swap.h"

static void swap(t_stack ** s)
{
    t_stack *first;
    t_stack *second;

    if (!s || *s || (*s)->next)
        return ;
    first = *s;
    second = (*s)->next;

    first->next = second->next;
    second->next = first;
    s = second;
}
void swap_a(t_stack **a)
[
    if (!a ||  !*a || (*a->next))
        return ;
    swap(a);
    write(1, "sa\n", 3);
]
void swap_b(t_stack **b)
{
    if (!b || !*b || (*b)->next)
        return ;
    swap(b);
    write(1, "sb\n", 3);
}
void swap_ab(t_stack **a, t_stack **b)
{
    if (!a || !*a || (*a)->next)
        return ;
    swap(a);
    swap(b);
    write(1, "ss\n", 3);
}
