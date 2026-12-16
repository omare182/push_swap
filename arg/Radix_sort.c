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

void radix_sort(t_data * data)
{
    int bit;
    int i;
    int n;
    int bit_max;

    bit_max = max_bit_index(&data -> a);
    n = stack_size_max(data);
    i = 0;
    bit = 0;
    if (stack_len(&data->a) == 3)
        return (sort_three(data));
    else if (stack_len(&data->a) <= 5)
        return (sort_five(data));
    while (i < n && bit < bit_max)
    {
        if((data -> a -> index >> bit & 1) == 0)
            push_b(data);
        else
            rotate_a(data);
        if (i + 1 == n )
        {
            while (data -> b)
               push_a(data); 
            bit++;
            i = -1;
        }
        i++;
    }
}
