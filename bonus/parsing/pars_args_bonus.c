#include "../checker_bonus.h"

int	parse_checker_args(int ac, char **av, t_checker *checker)
{
	int	i;

	i = 1;
	while (i < ac)
	{
		if (!parse_checker_argument(av[i], checker))
			return (0);
		i++;
	}
	return (1);
}
