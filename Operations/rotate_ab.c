
#include "../push_swap.h"

static int	rotate(t_stack **stack)
{
	t_stack	*first;
	t_stack	*last;

	if (!stack || !*stack || !(*stack)->next)
		return (0);

	first = *stack;
	*stack = (*stack)->next;

	last = *stack;
	while (last->next)
		last = last->next;

	last->next = first;
	first->next = NULL;
	return (1);
}

void	rotate_a(t_stack **a)
{
	if (rotate(a))
		write(1, "ra\n", 3);
}

void	rotate_b(t_stack **b)
{
	if (rotate(b))
		write(1, "rb\n", 3);
}

void	rotate_ab(t_stack **a, t_stack **b)
{
	int	changed_a;
	int	changed_b;

	changed_a = rotate(a);
	changed_b = rotate(b);
	if (changed_a || changed_b)
		write(1, "rr\n", 3);
}
