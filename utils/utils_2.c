#include "../push_swap.h"

void	sort_five(t_data *data)
{
	move_to_tope(data, 1);
	push_b(data);
	move_to_tope(data, 2);
	push_b(data);
	sort_three(data);
	push_a(data);
	push_a(data);
}