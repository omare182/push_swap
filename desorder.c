#include "push_swap.h"

double	calcule_desorder(t_stack **a)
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
    return ((float) dis / total_d);
}
