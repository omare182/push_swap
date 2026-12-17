#include "../push_swap.h"

void	sort_five(t_data *data)
{
	int	size;
	int	index;

	size = stack_len(&data->a);
	index = 0;
	while (size > 3)
	{
		move_to_tope(data, index);
		push_b(data);
		index++;
		size--;
	}
	sort_three(data);
	while (data->b)
		push_a(data);
}
