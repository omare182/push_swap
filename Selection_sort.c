#include "push_swap.h"

#include <stdio.h>
void Selection_sort(t_stack **a, t_stack **b)
{
    
    int i;

    i = 0;
    while(*a)
    {
        while((*a) -> index != i)
            rotate_a(a);
        push_b(a,b);
        i++;
    }
    while(*b)
        push_a(a,b);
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
// 	t_stack	*b;

// 	n1.value = 4;
// 	n2.value = 3;
// 	n3.value = 2;
// 	n4.value = 1;

// 	n1.index = 3;
// 	n2.index = 2;
// 	n3.index = 1;
// 	n4.index = 0;

// 	n1.next = &n2;
// 	n2.next = &n3;
// 	n3.next = &n4;
// 	n4.next = NULL;

// 	a = &n1;
// 	b = NULL;

// 	Selection_sort(&a, &b);

// 	printf("\nStack A: ");
// 	while (a)
// 	{
// 		printf("%d ", a->value);
// 		a = a->next;
// 	}
// 	printf("\n");

// 	if (!b)
// 		printf("Stack B: Empty\n");
// 	return (0);
// }