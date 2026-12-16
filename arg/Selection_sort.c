#include "../push_swap.h"

void selection_sort(t_data * data)
{
    
    int i;

    i = 0;
    while(data -> a)
    {
        while(data -> a -> index != i)
            rotate_a(data);
        push_b(data);
        i++;
    }
    while(data -> b)
        push_a(data);
}
