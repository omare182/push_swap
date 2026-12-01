# ifndef PUSH_SWAP
# define PUSH_SWAP

typedef struct  s_stack
{
    int * value;
    struct s_stack * next;
    struct s_stack * pre;
    
} t_stack;

// include :
#include <stdlib.h>


// Operations :
void swap_sa(t_stack *a, t_stack *b);



//Utils :
t_stack * ft_newlist(int c);

# endif