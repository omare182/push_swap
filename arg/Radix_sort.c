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
            m = (*a) -> index;
        n = n -> next;
    }
    while (m >> i & 1 != -1)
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
    while (i < n)
    {
        if((*a) -> index >> bit & 1 == 0)
            push_b(a,b);
        else
            rotate_a(a);
        if (i + 1 == n && bit < bit_max)
        {
            while (*b)
               push_a(a,b); 
            bit++;
            i = 0;
        }
        i++;
    }
}