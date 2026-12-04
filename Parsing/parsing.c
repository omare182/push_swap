#include "push_swap.h"


int is_valid_number(char **av)
{
    int i;  
    int j;
    int count;

    count = 0;
    i = 1;
    j = 0;
    while(av[i][j])
    {
        j = 0;
        while(av[i][j])
        {
                                  
            j++;    
        }
        i++;
    }
    return (0);
}


int parsing(char **av)
{
    if(!is_valid_number(av))
        return (1);



}

