#include "push_swap.h"
#include <stdio.h>

// int	main(int ac, char **av)
// {
	// t_data data;

	// if (ac == 1)
	// 	return (0);
	// init_data(&data);
	// parse_args(ac, av, data);
	// data->disorder = calcule_desorder(&data->a);
	// if (data.strategy == SIMPLE)
	// 	selection_sort(&data.a, &data.b);
	// else if (data.strategy == MEDIUM)
	// 	Chunk_based_sorting(&data.a, &data.b);
	// else if (data.strategy == COMPLEX)
	// 	radix_sort(&data.a, &data.b);
	// if (data.bench.enabled)
	// 	print_bench(&data);

#include "push_swap.h"

int	main(int ac, char **av)
{
	t_data	data;

	if (ac == 1)
		return (0);
	init_data(&data);
	if (!parse_args(ac, av, &data))
	{
		free_data(&data);
		write(2, "Error\n", 6);
		return (1);
	}
	data.disorder = calcule_desorder(&data.a);
	data.selected = SIMPLE;
	if (data.disorder > 0.0)
	{
		ranking(&data.a);
		selection_sort(&data);//fix that 
	}
	if (data.bench.enabled)
		print_bench(&data);
	free_data(&data);
	return (0);
}
