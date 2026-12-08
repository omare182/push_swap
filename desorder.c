#include "push_swap.h"
int stack_len(t_stack **stack)
{
    int i;
    t_stack *current;

    if (!stack || !*stack)
        return (0);
    i = 0;
    current = *stack;
    while (current)
    {
        i++;
        current = (current)->next;
    }
    return (i);
}
double  calcule_desorder(t_stack **stack)
{
    int inversion;
    double desorder;
    int i;
    t_stack *next;
    t_stack *current;

    if (!stack || !*stack || !(*stack)->next)
        return (0);
    inversion = 0;
    desorder = 0;
    i = stack_len(stack);
    current = *stack;
    while ((current))
    {
        next = current->next;
        while (next)
        {
            if (current->value > next->value)
                inversion++;
            next = next->next;
        }
        current = current->next;
    }
    desorder = ((double)inversion / (i * (i - 1) / 2));
    return (desorder);
}
