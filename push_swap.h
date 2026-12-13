# ifndef PUSH_SWAP
# define PUSH_SWAP

typedef struct  s_stack
{
    int value;
    int index;
    struct s_stack * next;
    //struct s_stack * bot;
    
} t_stack;


// typedef struct a_stack
// {
//     int *array;
//     int top;
//     int bottom;
//     int size;
// }p_stack;


// typedef struct  p_stack
// {   
//     int simple;
//     int 



// } comp;

// include :
#include <stdlib.h>
# include <unistd.h>




// parsing : 
int is_valid_number(char **av);




//disorder :
double	compute_disorder(t_stack **a);

// ranking :
void ranking_stack(t_stack **a);


// Operations :
void rotate(t_stack **a);
void rotate_ab(t_stack **a, t_stack **b);
void rotate_a(t_stack **a);
void rotate_b(t_stack **a);
void swap_ab(t_stack **a, t_stack **b);
void swap_a(t_stack **a);
void swap_b(t_stack **a);
void reverse_rotate(t_stack **a);
void reverse_rotate_ab(t_stack **a, t_stack **b);
void reverse_rotate_a(t_stack **a);
void reverse_rotate_b(t_stack **b);
void push_b(t_stack **a, t_stack **b);

void push_a(t_stack **a, t_stack **b);



//Utils :
t_stack * ft_newlist(int c);
t_stack    *ft_lstlast(t_stack *lst);




// select sort :
void sort_select_a(t_stack **a, int i);
// chunk sort : 
void Chunk_based_sorting(t_stack **a, t_stack **b);
int stack_size_max(t_stack **a);

// printf:
# include <stdarg.h>


int ft_printf(const char *, ...);
int ft_processing(va_list list, int c);
int ft_putnbr(int n);
int ft_putnbr_unis(unsigned int n);
int ft_putchar(char c);
int ft_putstr(char *s);

#endif