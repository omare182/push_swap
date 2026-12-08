
#include "../push_swap.h"

static int	reverse_rotate(t_stack **stack)
{
	t_stack	*previous;
	t_stack	*last;

	if (!stack || !*stack || !(*stack)->next)
		return (0);

	last = *stack;
	previous = NULL;

	while (last->next)
	{
		previous = last;
		last = last->next;
	}
	previous->next = NULL;
	last->next = *stack;
	*stack = last;

	return (1);
}

void	rrotate_a(t_stack **a)
{
	if (reverse_rotate(a))
		write(1, "rra\n", 4);
}

void	rrotate_b(t_stack **b)
{
	if (reverse_rotate(b))
		write(1, "rrb\n", 4);
}

void	rrotate_ab(t_stack **a, t_stack **b)
{
	int	changed_a;
	int	changed_b;

	changed_a = reverse_rotate(a);
	changed_b = reverse_rotate(b);

	if (changed_a || changed_b)
		write(1, "rrr\n", 4);
}
