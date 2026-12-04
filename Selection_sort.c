#include "push_swap.h"

t_stack * select_index(t_stack **a, int index)
{
    t_stack *n;

    n = *a;
    while(n)
    {
        if(n -> index == index)
            return (n);
        n = n -> next;
    }
    return(n);
}

void  Selection_sort(t_stack **a, t_stack **b, int ac)
{
    t_stack * n;
    t_stack * j;
    t_stack * p;
    int i;
    int k;

    i = 0;
    k = 0;
    n = *a;
    while(j)
    {   
        n = select_index(&a, i);
        while(n -> index != select_index(&a, i)) // i = 0;  and n = index(0) value(1)
        {
            k++;    
            n = n -> next;
        }
        while(n -> value != j -> value) 
        {
            if(k - ac > ac / 2)
                reverse_rotate_a(&j);
            else
                rotate_a(&j);
            if(n -> value == j -> value)
                push_b(&j, b);
        }
        j = j -> next;
        i++;
}
}

// pb pa ra ra rra