#include "checker_bonus.h"

int main(int ac, char **av)
{
    t_checker data;
	if (ac == 1)
		return (0);
	init_chacker(&data);
	if (!parse_checker_args(ac, av, &data))
	{
		free_data(&data);
		write(2, "Error\n", 6);
		return (1);
	}
    check_check(&data);
	if (check_num_a(&data))
    {
		free_data(&data);
		write(2, "KO\n", 3);
		return (1);
	}
    else
    {
		free_data(&data);
		write(2, "OK\n", 3);
		return (1);
	}
	free_checker(&data);
	return (0);
}