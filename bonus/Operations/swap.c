#include "../checker_bonus.h"

static int	swap_stack(t_stack **stack)
{
	t_stack	*first;
	t_stack	*second;

	if (!stack || !*stack || !(*stack)->next)
		return (0);
	first = *stack;
	second = first->next;
	first->next = second->next;
	second->next = first;
	*stack = second;
	return (1);
}

void	swap_a(t_checker *data)
{
	if (!data)
		return ;
	swap_stack(&data->a);
}

void	swap_b(t_checker *data)
{
	if (!data)
		return ;
	swap_stack(&data->b);

}

void	swap_ab(t_checker *data)
{
	if (!data)
		return ;
	swap_stack(&data->a);
	swap_stack(&data->b);

}
