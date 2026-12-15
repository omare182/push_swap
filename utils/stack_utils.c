#include "../push_swap.h"

t_stack *ft_newlist(int content)
{
    t_stack *a;

    a = malloc(sizeof(t_stack));
    if (!a)
        return (NULL);
    a->value = content;
    a->next = NULL;
    return (a);
}
t_stack *ft_lstlast(t_stack *lst)
{

    t_stack *last;

    if (!lst)
        return (NULL);
    last = lst;
    while (last->next)
        last = last->next;
    return (last);
}
void    ft_lstadd_back(t_stack **stack, t_stack *new)
{
    t_stack *last;

    if (!stack ||!new)
        return ;
    if (!*stack)
    {
        *stack = new;
        return ;
    }
    last = ft_lstlast(*stack);
    if (!last)
        return ;
    last->next = new;
    new->next = NULL;
}
int stack_len(t_stack **stack)
{
    int i;
    t_stack * n;

    i = 0;
    n = *stack;
    while (n)
    {
        n = (n)->next;
        i++;
    }
    return (i);
}
