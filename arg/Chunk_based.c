#include "../push_swap.h"

static  int stack_size_max(t_stack **a)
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
			push_b(a,b);
			i++;
			if (i == chunk)
				chunk += ft_sqrt(chunk_size_max(a));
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
static void ft_push_a_chunk(t_stack **a, t_stack **b)
{
	int i;
	i = chunk_size_max(b) - 1;
	while(*b)
	{
		if((*b) -> index == i)
		{
			push_a(a,b);
			i--;
		}
		else
		{
			if(ft_search_position(b,i) <= i / 2)
				rotate_b(b);
			else
				reverse_rotate_b(b);
		}	
	}

}
void Chunk_based_sorting(t_stack **a, t_stack **b)
{
    int chunk;

    chunk = ft_sqrt(chunk_size_max(a)) - 1;
	if(chunk < 2)
		return;
	ft_push_b_chunk(a,b,chunk);
	ft_push_a_chunk(a,b);
}
// rb = position
// rrb = size - position




// ra rb rr rra  rrb rrr pa pb sa sb ss

























// #include "push_swap.h"

/* 
#include <stdio.h>

int	main(void)
{
	t_stack	nodes[9];
	t_stack	*a;
	t_stack	*b;
	t_stack	*tmp;
	int		values[9] = {42, -5, 100, 13, 7, 90, 21, 0, 55};
	int		indexes[9] = {5, 0, 8, 3, 2, 7, 4, 1, 6};
	int		i;

	i = 0;
	while (i < 9)
	{
		nodes[i].value = values[i];
		nodes[i].index = indexes[i];
		if (i < 8)
			nodes[i].next = &nodes[i + 1];
		else
			nodes[i].next = NULL;
		i++;
	}
	a = &nodes[0];
	b = NULL;

	printf("Before sorting:\n");
	tmp = a;
	while (tmp)
	{
		printf("%d ", tmp->value);
		tmp = tmp->next;
	}
	printf("\n\nOperations:\n");

	Chunk_based_sorting(&a, &b);

	printf("\nStack A: ");
	tmp = a;
	while (tmp)
	{
		printf("%d ", tmp->value);
		tmp = tmp->next;
	}
	printf("\nStack B: ");
	tmp = b;
	while (tmp)
	{
		printf("%d ", tmp->value);
		tmp = tmp->next;
	}
	if (!b)
		printf("Empty");
	printf("\n");
	return (0);
}
<<<<<<< HEAD
 */
=======
 */
>>>>>>> 8950ab5 (fix)
