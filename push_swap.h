# ifndef PUSH_SWAP
# define PUSH_SWAP




# include <stdlib.h>
# include <unistd.h>
# include <stdarg.h>
# include <limits.h>

/* ==================== STRUCTURES ==================== */

typedef struct s_stack
{
	int				value;
	int				index;
	struct s_stack	*next;
}	t_stack;

typedef enum e_strategy
{
	SIMPLE,
	MEDIUM,
	COMPLEX,
	ADAPTIVE
}	t_strategy;

typedef struct s_bench
{
	int	enabled;
	int	total;
	int	sa;
	int	sb;
	int	ss;
	int	pa;
	int	pb;
	int	ra;
	int	rb;
	int	rr;
	int	rra;
	int	rrb;
	int	rrr;
}	t_bench;

typedef struct s_data
{
	t_stack		*a;
	t_stack		*b;
	t_strategy	strategy;
	t_strategy	selected;
	double		disorder;
	t_bench		bench;
}	t_data;

/* ==================== INITIALIZATION ==================== */

void		init_data(t_data *data);

/* ==================== PARSING ==================== */

int			parse_args(int ac, char **av, t_data *data);
int			parse_argument(char *arg, t_data *data, int *seen);
int			parse_token(char *token, t_data *data, int *seen);
int			parse_flag(char *str, t_data *data, int *seen);
int			parse_number(char *str, t_data *data);
int			is_flag(char *str);
int			is_valid_number(char *str);
int			convert_number(char *str, int *result);
int			has_duplicate(t_stack **a, int value);

/* ==================== STACK UTILITIES ==================== */

t_stack		*ft_newlist(int value);
t_stack		*ft_lstlast(t_stack *stack);
void		ft_lstadd_back(t_stack **stack, t_stack *new);
int			stack_len(t_stack **stack);

/* ==================== STRING UTILITIES ==================== */

size_t		ft_strlen(char const *s);
int			ft_atoi(char *str);
int			ft_isdigit(int c);
int			ft_strncmp(char *s1, char *s2, size_t n);
char		**ft_split(char *s, char c);
char		*ft_substr(char const *s, unsigned int start, size_t len);

/* ==================== MEMORY MANAGEMENT ==================== */

void		ft_free_fun(char **spl);
void		free_stack(t_stack **stack);
void		free_data(t_data *data);

/* ==================== SWAP OPERATIONS ==================== */

void		swap_a(t_stack **a);
void		swap_b(t_stack **b);
void		swap_ab(t_stack **a, t_stack **b);

/* ==================== PUSH OPERATIONS ==================== */

void		push_a(t_stack **a, t_stack **b);
void		push_b(t_stack **a, t_stack **b);

/* ==================== ROTATE OPERATIONS ==================== */

void		rotate_a(t_stack **a);
void		rotate_b(t_stack **b);
void		rotate_ab(t_stack **a, t_stack **b);

/* ==================== REVERSE ROTATE OPERATIONS ==================== */

void		rrotate_a(t_stack **a);
void		rrotate_b(t_stack **b);
void		rrotate_ab(t_stack **a, t_stack **b);

/* ==================== ALGORITHMS ==================== */

void		selection_sort(t_stack **a, t_stack **b);

/* ==================== DISORDER ==================== */

double	calcule_desorder(t_stack **a);
/* ==================== RANGING ==================== */

void ranking(t_stack **a);

/* ==================== FT_PRINTF ==================== */

int ft_printf(const char *, ...);
int ft_processing(va_list list, int c);
int ft_putnbr(int n);
int ft_putnbr_unis(unsigned int n);
int ft_putchar(char c);
int ft_putstr(char *s);

/* ==================== SELECT SORT ==================== */

void Selection_sort(t_stack **a, t_stack **b);

/* ==================== CHUNK ==================== */

void Chunk_based_sorting(t_stack **a, t_stack **b);
int stack_size_max(t_stack **a);

/* ==================== RADIX ==================== */

void radix_sort(t_stack **a, t_stack **b);

/* ==================== ADAPTIVE ==================== */

void adaptive(double dis, t_stack **a, t_stack **b);


#endif