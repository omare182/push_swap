#include "../push_swap.h"
void    init_data(t_data *data)
{
    data->a = NULL;
    data->b = NULL;
    data->stategy.value = ADAPTIVE;
    data->selected.value = ADAPTIVE;
    data->disorder = 0;
    data->bench.enabled = 0;
}
void init_bench(t_bench *bench)
{
    bench->total = 0;
    bench->sa = 0;
    bench->sb = 0;
    bench->ss = 0;
    bench->pa = 0;
    bench->pb = 0;
    bench->ra = 0;
    bench->rb = 0;
    bench->rr = 0;
    bench->rra = 0;
    bench->rrb = 0;
    bench->rrr = 0;
}   t_bench;