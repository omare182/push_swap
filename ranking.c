#include "push_swap.h"

void ranking_stack(t_stack **a)
{
	t_stack * n;
	t_stack * j;
	int i;

	if (!a || !*a)
		return;
	n = *a;
	while(n)
	{
		i = 0;
		j = *a;
		while(j)
		{
			if(j -> value < n -> value)
				i++;
			j = j -> next;
		}
		n -> index = i;
		n = n -> next;
	}

}


// #include "push_swap.h"
// #include <stdio.h>

// int	main(void)
// {
// 	t_stack	n1;
// 	t_stack	n2;
// 	t_stack	n3;
// 	t_stack	n4;
// 	t_stack	*a;

// 	n1.value = 1;
// 	n2.value = 3;
// 	n3.value = 2;
// 	n4.value = 4;
// 	n1.next = &n2;
// 	n2.next = &n3;
// 	n3.next = &n4;
// 	n4.next = NULL;
// 	a = &n1;
	
	
// 	ranking_stack(&a);
	
// 	return (0);
// }