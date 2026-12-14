#include "../push_swap.h"

void adaptive(double dis, t_stack **a, t_stack **b)
{
    if (dis < 0.2)
        Selection_sort(a,b);
    else if (dis >= 0.2 && dis < 0.5)
        Chunk_based_sorting(a,b);
    else if (dis >= 0.5)
        radix_sort(a,b);
}
