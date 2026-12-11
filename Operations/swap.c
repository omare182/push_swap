#include "../push_swap.h"

static int	swap(t_stack **s)
{
	t_stack	*first;
	t_stack	*second;

	if (!s || !*s || !(*s)->next)
		return (0);
	first = *s;
	second = first->next;
	first->next = second->next;
	second->next = first;
	*s = second;
	return (1);
}

void	swap_a(t_stack **a)
{
	if (swap(a))
		write(1, "sa\n", 3);
}

void	swap_b(t_stack **b)
{
	if (swap(b))
		write(1, "sb\n", 3);
}

void	swap_ab(t_stack **a, t_stack **b)
{
	int	changed_a;
	int	changed_b;

	changed_a = swap(a);
	changed_b = swap(b);
	if (changed_a || changed_b)
		write(1, "ss\n", 3);
}
