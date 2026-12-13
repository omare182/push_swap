#include "push_swap.h"
#include <stdio.h>
static int max_bit_index(t_stack **a)
{
    t_stack *n;
    int m;
    int i;

    i = 0;
    n = *a;
    m = 0;
    while(n)
    {
        if (m < n -> index)
            m = n -> index;
        n = n -> next;
    }
    while (m >> i != 0)
        i++;
    return (i);
}
 #include "push_swap.h"
 #include <stdio.h>

int	main(void)
{
	t_stack	n1;
	t_stack	n2;
	t_stack	n3;
	t_stack	n4;
	t_stack	*a;
	t_stack	*b;

	n1.value = 4;
	n2.value = 3;
	n3.value = 2;
	n4.value = 1;

	n1.index = 499;
	n2.index = 4;
	n3.index = 49;
	n4.index = 9;

	n1.next = &n2;
	n2.next = &n3;
	n3.next = &n4;
	n4.next = NULL;

	a = &n1;
	b = NULL;

    printf("%d", max_bit_index(&a));
	return (0);
}