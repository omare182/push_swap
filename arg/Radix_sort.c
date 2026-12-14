#include "../push_swap.h"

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
void radix_sort(t_stack **a, t_stack **b)
{
    int bit;
    int i;
    int n;
    int bit_max;

    bit_max = max_bit_index(a);
    n = stack_size_max(a);
    i = 0;
    bit = 0;
    while (i < n && bit < bit_max)
    {
        if(((*a) -> index >> bit & 1) == 0)
            push_b(a,b);
        else
            rotate_a(a);
        if (i + 1 == n )
        {
            while (*b)
               push_a(a,b); 
            bit++;
            i = -1;
        }
        i++;
    }
}

/* 
#include <stdio.h>

int main(void)
{
    t_stack n1;
    t_stack n2;
    t_stack n3;
    t_stack n4;
    t_stack n5;
    t_stack *a;
    t_stack *b;
    t_stack *tmp;

    n1.value = 42;
    n2.value = -10;
    n3.value = 37;
    n4.value = 13;
    n5.value = 50;

    n1.index = 3;
    n2.index = 0;
    n3.index = 2;
    n4.index = 1;
    n5.index = 4;

    n1.next = &n2;
    n2.next = &n3;
    n3.next = &n4;
    n4.next = &n5;
    n5.next = NULL;

    a = &n1;
    b = NULL;

    printf("Before sorting:\n");
    tmp = a;
    while (tmp)
    {
        printf("Value: %d | Index: %d\n",
            tmp->value, tmp->index);
        tmp = tmp->next;
    }

    printf("\nOperations:\n");
    radix_sort(&a, &b);

    printf("\nAfter sorting:\n");
    tmp = a;
    while (tmp)
    {
        printf("Value: %d | Index: %d\n",
            tmp->value, tmp->index);
        tmp = tmp->next;
    }

    if (!b)
        printf("\nStack B is empty\n");
    else
        printf("\nError: Stack B is not empty\n");

    return (0);
} */