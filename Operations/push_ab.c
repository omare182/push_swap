
#include "../push_swap.h"

static int	push_stack(t_stack **dst, t_stack **src)
{
	t_stack	*temp;

	if (!dst || !src || !*src)
		return (0);
    temp = *src;
    *src = (*src)->next;
    temp->next = *dst;
    *dst = temp;
	return (1);
}
void    push_a(t_stack **a , t_stack **b)
{
    if (push_stack(a, b))
        write(1, "pa\n", 3);
}
void    push_b(t_stack **a, t_stack **b)
{
    if (push_stack(b, a))
        write(1, "pb\n", 3);
}