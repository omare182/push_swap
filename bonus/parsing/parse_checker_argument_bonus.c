#include "../checker_bonus.h"

int    parse_checker_argument(char *arg,t_checker *checker)
{
	char **spl;
	int i;

	spl = ft_split(arg, ' ');
	if (!spl || spl[0] == NULL)
		return (free(spl), (0));
	i = 1;
	while (arg[i])
	{
		if (!parse_checker_argument(spl[i], checker))
		{
			ft_free_fun(spl);
			return (0);
		}
		i++;
	}
	ft_free_fun(spl);
	return (1);
}
