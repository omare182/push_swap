#include "../push_swap.h"

int is_flag(char *str)
{
    if (!str)
        return (0);
    if (str[0] == '-' && str[1] == '-')
        return (1);
    return (0);
}
static int set_strategy(char *str, t_data *data)
{
    if (is_flag(str))
    {
	if (ft_strncmp(str, "--simple", 9) == 0)
		data->strategy = SIMPLE;
	else if (ft_strncmp(str, "--medium", 9) == 0)
		data->strategy = MEDIUM;
	else if (ft_strncmp(str, "--complex", 10) == 0)
		data->strategy = COMPLEX;
	else if (ft_strncmp(str, "--adaptive", 11) == 0)
		data->strategy = ADAPTIVE;
	else
		return (0);
    }
    return (1);
}
int parse_flag(char *str, t_data *data, int *seen)
{
    if (!str || !data || !seen)
        return (0);
    if (ft_strncmp(str, "--bench", 8) == 0)
    {
        if (data->bench.enabled)   // when bench is one of the fkags we can not recognize the second flag(simpl complex medium)
            return (0);
        data->bench.enabled = 1;
        return (1);
    }
    if (*seen)
        return (0);
    if (!set_strategy(str, data))
        return (0);
    *seen = 1;
    return (1);
}
