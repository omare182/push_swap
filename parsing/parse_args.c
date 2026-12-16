#include "../push_swap.h"

int parse_args(int ac,char **av, t_data *data)
{
    int i;
    int seen;

    i = 1;
    seen = 0;
    while (i < ac)
    {
        if (!parse_argument(av[i], data, &seen))
            return (0);
        i++;
    }
    return (1);
}
