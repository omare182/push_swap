#include "checker_bonus.h"

int	main(int ac, char **av)
{
    t_checker data;
	if (ac == 1)
		return (0);
	init_chacker(&data);
	if (!parse_checker_args(ac, av, &data)
		|| !read_instruction(&data))
	{
		free_checker(&data);
		write(2, "Error\n", 6);
		return (1);
	}
    check_result(&data);
	free_checker(&data);
	return (0);
}