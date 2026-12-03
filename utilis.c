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


t_stack	*ft_lstlast(t_stack *lst)
{
	if (!lst)
		return (NULL); 
	while (lst -> next != NULL)
		lst = lst -> next;
	return (lst);
}1