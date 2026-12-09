#include "push_swap.h"

int	parse_token(char *token, t_data *data, int *seen)
{
	if (is_flag(token))
		return (parse_flag(token, data, seen));
	return (parse_number(token, data));
}
