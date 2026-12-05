#include "../push_swap.h"

static  int chunk_size_max(t_stack **a)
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
		if(n -> index = index)
			return (i);
		i++;
		n = n -> next;
	} 
	return (i);
}
static void ft_push_a_chunk(t_stack **a, t_stack **b)
{
	int i;
	i = chunk_size_max(a) - 1;
	while(*b)
	{
		if((*b) -> index == i)
		{
			push_a(a,b);
			i--;
		}
		else
		{
			if(i - ft_search_position(b,i) < ft_search_position(b,i) / 2)
				rotate_b(b);
			else
				reverse_rotate_b(b);
		}	
	}

}
void Chunk_based_sorting(t_stack **a, t_stack **b)
{
    int chunk;

    chunk = ft_sqrt(chunk_size_max(a));
	if(chunk < 2)
		return;
	ft_push_b_chunk(a,b,chunk);
	ft_push_a_chunk(a,b);
}
// rb = position
// rrb = size - position




// ra rb rr rra  rrb rrr pa pb sa sb ss

























// #include "push_swap.h"
#include <stdio.h>

int	main(void)
{
	t_stack	n1;
	t_stack	n2;
	t_stack	n3;
	t_stack	n4;
    t_stack	n5;
	t_stack	n6;
	t_stack	n7;
	t_stack	n8;
	t_stack	*a;
	t_stack	*b;

	n1.value = 4;
	n2.value = 3;
	n3.value = 2;
	n4.value = 1;
	n5.value = 4;
	n6.value = 3;
	n7.value = 2;
	n8.value = 1;


	n1.index = 3;
	n2.index = 2;
	n3.index = 1;
	n4.index = 0;

    n5.index = 4;
	n6.index = 5;
	n7.index = 6;
	n8.index = 7;

	n1.next = &n2;
	n2.next = &n3;
	n3.next = &n4;
	n4.next = &n5;
	n5.next = &n6;
	n6.next = &n7;
	n7.next = &n8;
	n8.next = NULL;


	a = &n1;
	b = NULL;

	Chunk_based_sorting(&a, &b);

	printf("\nStack A: ");
	while (a)
	{
		printf("%d ", a->value);
		a = a->next;
	}
	printf("\n");

	if (!b)
		printf("Stack B: Empty\n");
	return (0);
}