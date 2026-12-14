
#include "../push_swap.h"

void selection_sort(t_stack **a, t_stack **b)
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
