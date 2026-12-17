#include "../checker_bonus.h"

static int	push_stack(t_stack **dst, t_stack **src)
{
	t_stack	*temp;

	if (!dst || !src || !*src)
		return (0);
	temp = *src;
	*src = (*src)->next;
	temp->next = *dst;
	*dst = temp;
	return (1);
}

void	push_a_bonus(t_checker *data)
{
    push_stack(&data->a, &data->b);
}

void	push_b_bonus(t_checker *data)
{
	push_stack(&data->b, &data->a);
}