#include "push_swap.h"

t_stack * ft_newlist(int c)
{
    t_stack * t;
    t = malloc(sizeof(t_stack));
    if(!t)
        return (NULL);
    t -> value = c;
    t -> next = NULL;
    return (t);
}


t_stack	*ft_lstlast(t_stack *lst)
{
	if (!lst)
		return (NULL); 
	while (lst -> next != NULL)
		lst = lst -> next;
	return (lst);
}
int	ft_isdigit(int c)
{
	if (c >= '0' && c <= '9')
		return (1);
	return (0);
}
static int	ft_check_long(const char *str, int sign, int pos)
{
	unsigned long	final_number;
	unsigned long	check;
	int				i;

	i = pos;
	final_number = 0;
	while (ft_isdigit(str[i]))
	{
		check = str[i] - '0';
		if (sign == 1 && final_number > (9223372036854775807 - check) / 10)
			return (-1);
		else if (sign == -1
			&& final_number > (9223372036854775807 - check + 1) / 10)
			return (0);
		final_number = final_number * 10 + check;
		i++;
	}
	return (final_number * sign);
}
int	ft_atoi(const char *str)
{
	int		i;
	int		sign;

	i = 0;
	while ((str[i] >= 9 && str[i] <= 13) || str[i] == 32)
		i++;
	sign = 1;
	if (str[i] == '-' || str[i] == '+')
	{
		if (str[i] == '-')
			sign = -1;
		i++;
	}
	return (ft_check_long(str, sign, i));
}
int ft_strncmp(char *s1, char *s2, size_t n)
{
    int i;

    i = 0;
    while (s1[i])
    {
        if (s1[i] != s2[i])
            return ((unsigned char)s1[i] - (unsigned char)s2);
        i++;
    }
    return (0);
}
