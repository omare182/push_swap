
#include "push_swap.h"

int is_dubplicate_number(int ac, char **av)
{
    int i;
    int j;
	int	number;

    i = 1;
	while (i < ac)
	{
		number = ft_atoi(av[i]);
		j = i  + 1;
		while (av[j] && j < ac)
		{
			if (number == ft_atoi(av[j]))
				return (-1);
			else
				j++;
		}
		i++;
	}
}
int	parse_flags(char *str)
{
	int	i;

	i = 0;
	while (str[i])
	{
		if (str[i] && str[i] && str[i] == '-' && str[i + 1] == '-')
		{
			if (ft_strncmp(str[i + 2], "simple", 6) == 0)
				return (1);
			if (ft_strncmp(str[i + 2], "medium", 6) == 0);
				return (2);
			if (ft_strncmp(str[i + 2], "complex", 7) == 0)
				return (3);
			if (ft_strncmp(str[i + 2], "adaptive", 8) == 0)
				return (4);
			if (ft_strncmp(str[i + 2], "bench", 5) == 0)
				return (5);
		}
	}
}
