#include "push_swap.h"

void    ranking(t_stack **a)
{
    t_stack *current;
    t_stack *temp;
    int rank;

    current = *a;
    while (current)
    {
        rank = 0;
        temp = *a;
        while (temp)
        {
            if (temp->value < current->value)
                rank++;
            temp = temp->next;
        }
        current->index = rank;
        current = current->next;
    }
}
