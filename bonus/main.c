#include "checker_bonus.h"

int main(int ac, char **av)
{
    t_checker checker;

    if (ac == 1)
        return (0);

    if (!parse_checker_args(ac, av, &checker))
    {
        free_checker(&checker);
        write(2, "Error\n",6);
        return (1);
    }

    return (0);
}
