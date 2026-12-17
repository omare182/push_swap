#include "../checker_bonus.h"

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

void	rotate_a(t_checker *data)
{
	rotate(&data->a);

}

void	rotate_b(t_checker *data)
{
	rotate(&data->b);
}

void	rotate_ab(t_checker *data)
{
	rotate(&data->a);
	rotate(&data->b);

}
