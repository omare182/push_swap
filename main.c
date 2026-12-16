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
	ranking(&data.a);
	if (data.strategy == SIMPLE)
		selection_sort(&data);
	if (data.strategy == MEDIUM)
		Chunk_based_sorting(&data);
	if (data.strategy == COMPLEX)
		radix_sort(&data);
	if (data.strategy == ADAPTIVE)
		adaptive_data(&data);
	if (data.bench.enabled)
		print_bench(&data);
	free_data(&data);
	return (0);
}
