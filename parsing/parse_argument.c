#include "../push_swap.h"

int	parse_token(char *token, t_data *data, int *seen)
{
	if (!token)
		return (0);
	if (token[0] == '-' && token[1] == '-')
		return (parse_flag(token, data, seen));
	return (parse_number(token, data));
}

int parse_argument(char *arg, t_data *data, int *seen)
{
	char **spl;
	int i;

	spl = ft_split(arg, ' ');
	if (!spl || spl[0] == NULL)
		return (free(spl), (0));
	i = 0;
	while (spl[i])
	{
		if (!parse_token(spl[i], data, seen))
		{
			ft_free_fun(spl);
			return (0);
		}
		i++;
	}
	ft_free_fun(spl);
	return (1);
}
