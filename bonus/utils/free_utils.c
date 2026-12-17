#include "../checker_bonus.h"
void	free_stack(t_stack **stack)
{
	t_stack	*temp;

	if (!stack)
		return ;
	while (*stack)
	{
		temp = (*stack)->next;
		free(*stack);
		*stack = temp;
	}
}

void	free_data(t_checker *data)
{
	if (!data)
		return ;
	free_stack(&data->a);
	free_stack(&data->b);
}
