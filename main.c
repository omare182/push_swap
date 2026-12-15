#include "push_swap.h"

int	main(int ac, char **av)
{
	t_data	data;

	if (ac < 2)
		return (0);
	init_data(&data);
	if (!parse_args(ac, av, &data))
	{
		free_data(&data);
		write(2, "Error\n", 6);
		return (1);
	}
	data.disorder = calcule_desorder(&data.a);
	if (data.disorder > 0.0)
	{
		ranking(&data.a);
		adaptive(data.disorder, &data.a, &data.b);
	}
	free_data(&data);
	return (0);
}