#include "../push_swap.h"

void adaptive(float dis, char **a, char **b)
{
    if (dis < 0.2)
        Selection_sort(a,b);
    else if (dis >= 0.2 && dis < 0.5)
        Chunk_based_sorting(a,b);
    else if (dis >= 0.5)
        radix_sort(a,b);
}
