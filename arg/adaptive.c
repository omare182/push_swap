#include "../push_swap.h"

void adaptive_data(t_data * data)
{
    if(data -> disorder < 0.2)
    {
        data->selected = SIMPLE; 
        selection_sort(data);
    }
    else if (data -> disorder >= 0.2 && data -> disorder < 0.5)
    {
        data->selected = MEDIUM;
        Chunk_based_sorting(data);
    }
    else if (data -> disorder >= 0.5)
    {
        data->selected = COMPLEX;
        radix_sort(data);
    }
}	

		