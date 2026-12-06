
#include "../push_swap.h"

int	stack_count(t_stack **s)
{
	if (!s || !*s || !(*s)->array || (*s)->size <= 0
		|| (*s)->top == -1 || (*s)->bottom == -1)
		return (0);
	if ((*s)->bottom >= (*s)->top)
		return ((*s)->bottom - (*s)->top + 1);
	return ((*s)->size - (*s)->top + (*s)->bottom + 1);
}

int	find_min_position(t_stack **s)
{
	int	i;
	int	min;
	int	min_pos;
	int	count;
	int	current;
	int	index;

	i = 1;
	count = stack_count(s);
	if (count == 0)
		return (-1);
	min = (*s)->array[(*s)->top];
	min_pos = 0;
	while (i < count)
	{
		index = ((*s)->top + i) % (*s)->size;
		current = (*s)->array[index];
		if (current < min)
		{
			min = current;
			min_pos = i;
		}
		i++;
	}
	return (min_pos);
}

void	move_min_to_top(t_stack **a)
{
	int	min_pos;
	int	count;
	int	i;

	if (!a || !*a || !(*a)->array)
		return ;
	count = stack_count(a);
	if (count < 2)
		return ;
	min_pos = find_min_position(a);
	if (min_pos < 0)
		return ;
	i = 0;
	if (min_pos <= count / 2)
	{
		while (i < min_pos)
		{
			ra(*a);
			i++;
		}
	}
	else
	{
		while (i < count - min_pos)
		{
			rra(*a);
			i++;
		}
	}
}

void	selection_sort(t_stack **a, t_stack **b)
{
	if (!a || !*a || !b || !*b)
		return ;
	while (stack_count(a) > 0)
	{
		move_min_to_top(a);
		pb(*a, *b);
	}
	while (stack_count(b) > 0)
		pa(*a, *b);
}
