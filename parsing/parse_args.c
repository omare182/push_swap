#include "../push_swap.h"

int parse_args(int ac,char **av, t_data *data)
{
    int i;
    int seen;

    i = 1;

    while (i < ac)
    {
        seen = 0;
        if (!parse_argument(av[i], data, &seen))
            return (0);
        i++;
    }
    return (1);
}
