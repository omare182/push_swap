#include "checker_bonus.h"
#include <stdio.h>
static void check_op(t_checker * data, char *str)
{
    if (ft_strncmp(str, "pa", 2) == 0)
        push_a(data);
    else if (ft_strncmp(str, "pb", 2) == 0)
        push_b(data);
    else if (ft_strncmp(str, "ra", 2) == 0)
        rotate_a(data);
    else if (ft_strncmp(str, "rb", 2) == 0)
        rotate_b(data);
    else if (ft_strncmp(str, "rr", 2) == 0)
        rrotate_ab(data);
    else if (ft_strncmp(str, "rra", 3) == 0)
        rrotate_a(data);
    else if (ft_strncmp(str, "rrb", 3) == 0)
        rrotate_b(data);
    else if (ft_strncmp(str, "rrr", 3) == 0)
        rrotate_ab(data);   
}
int check_num_a(t_checker * data)
{
    t_stack * n;
    t_stack * max;

    if (data -> b -> value)
        return (1);
    n = data -> a;
    max = data -> a;
    while(n)
    {
        n = n -> next;
        if (max -> value > n -> value)
            return (1);
    }
    return (0);
}
void check_check(t_checker * data)
{
    char *str;
    while((str = get_next_line(0)) != NULL)
    {
        check_op(data,str);
    }
}