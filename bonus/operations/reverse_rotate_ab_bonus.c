
#include "../checker_bonus.h"

static int	reverse_rotate(t_stack **stack)
{
	t_stack	*last;
	t_stack	*before_last;

	if (!stack || !*stack || !(*stack)->next)
		return (0);
	before_last = *stack;
	while (before_last->next->next)
		before_last = before_last->next;
	last = before_last->next;
	before_last->next = NULL;
	last->next = *stack;
	*stack = last;
	return (1);
}

void	rrotate_a_bonus(t_checker *data)
{
	reverse_rotate(&data->a);
}

void	rrotate_b_bonus(t_checker *data)
{
	reverse_rotate(&data->b);
}

void	rrotate_ab_bonus(t_checker *data)
{
	reverse_rotate(&data->a);
	reverse_rotate(&data->b);
}
