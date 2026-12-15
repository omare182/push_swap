#include "../push_swap.h"

void	init_data(t_data *data)
{
	data->bench = (t_bench){0};
	data->a = NULL;
	data->b = NULL;
	data->strategy = ADAPTIVE;
	data->selected = ADAPTIVE;
	data->disorder = 0.0;
}
