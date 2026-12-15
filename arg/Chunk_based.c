#include "../push_swap.h"

 int stack_size_max(t_stack **a)
{
	    int chunk;
    t_stack *n;

    n = *a;
    chunk = 0;
    while(n)
    {
        chunk++;
        n = n -> next;
    }
    return (chunk);
}
static int ft_sqrt(int chunk)
{
    int i;

    i = 0;
    while(i * i < chunk)
        i++;
    return (i);
}

static void ft_push_b_chunk(t_stack **a, t_stack **b, int chunk)
{
	int i;

	i = 0;
    while(*a)
	{
		if((*a) -> index < chunk)
		{
			push_b(&a);
			i++;
			if (i == chunk)
				chunk += ft_sqrt(stack_size_max(a));
		}
		else
			rotate_a(a);
	}
}
static int ft_search_position(t_stack **b, int index)
{
	t_stack *n;
	int i;

	i = 0;
	n = *b;
	while(n)
	{
		if(n -> index == index)
			return (i);
		i++;
		n = n -> next;
	} 
	return (i);
}
static void ft_push_a_chunk(t_stack **b)
{
	int i;
	i = stack_size_max(b) - 1;
	while(*b)
	{
		if((*b) -> index == i)
		{
			push_a(&b);
			i--;
		}
		else
		{
			if(ft_search_position(b,i) <= i / 2)
				rotate_b(b);
			else
				rrotate_b(b);
		}	
	}

}
void Chunk_based_sorting(t_data * data)
{
    int chunk;

    chunk = ft_sqrt(stack_size_max(&data -> a)) - 1;
	if(chunk < 1)
		return;
	ft_push_b_chunk(&data -> a, &data -> b,chunk);
	ft_push_a_chunk(&data -> b);
}