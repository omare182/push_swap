#include "push_swap.h"

double	compute_disorder(t_stack **a)
{
    double total_d;
    int dis;
    t_stack * n;
    t_stack * j;

    if (!a || !*a)
		return (0.0);
    n = *a;
    total_d = 0;
    dis = 0;
    while(n -> next != NULL)
    {
        j = n -> next;
        while(j -> next != NULL)
        {
            if(n -> value > j -> value)
                dis++;
            total_d++;
            j = j -> next;
        }
        n = n -> next;
    }
    if(total_d == 0)
        return (0.0);
    return ((double) dis / total_d);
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

// 	n1.value = 4;
// 	n2.value = 3;
// 	n3.value = 2;
// 	n4.value = 1;
// 	n1.next = &n2;
// 	n2.next = &n3;
// 	n3.next = &n4;
// 	n4.next = NULL;
// 	a = &n1;
// 	printf("Disorder: %f\n", compute_disorder(&a));
// 	printf("Disorder: %.2f%%\n", compute_disorder(&a) * 100);
// 	return (0);
// }