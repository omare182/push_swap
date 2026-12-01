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
void swap_ab(t_stack *a, t_stack *b);



//Utils :
t_stack * ft_newlist(int c);
t_stack	*ft_lstlast(t_stack *lst);




# endif