
#include "../push_swap.h"

void	selection_sort(t_data *data)
{
	int	i;

	if (!data || !data->a)
		return ;
	i = stack_len(&data->a);
	while (i > 0)
	{
		while (data->a->index != i)
			rotate_a(data);
		push_b(data);
		i--;
	}
	while (data->b)
		push_a(data);
}
