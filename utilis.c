#include "push_swap.h"

t_stack * ft_newlist(int c)
{
    t_stack * t;
    t = malloc(sizeof(t_stack));
    if(!t)
        return (NULL);
    t -> value = c;
    t -> next = NULL;
    return (t);
}
