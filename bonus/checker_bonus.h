#ifndef CHECKER_BONUS_H
# define CHECKER_BONUS_H


# ifndef BUFFER_SIZE
#  define BUFFER_SIZE 42
# endif



# include <unistd.h>
# include <stdlib.h>
# include <limits.h>

# ifndef BUFFER_SIZE
#  define BUFFER_SIZE 42
# endif

typedef struct s_stack
{
	int				value;
	int				index;
	struct s_stack	*next;
}	t_stack;

typedef struct s_checker
{
	t_stack	*a;
	t_stack	*b;
}	t_checker;

int		is_valid_number(char *str);
int		convert_number(char *str, int *result);
int		has_duplicate(t_stack **a, int value);
int		parse_number(char *str, t_checker *checker);
int		parse_checker_argument(char *arg, t_checker *checker);
int		parse_checker_args(int ac, char **av, t_checker *checker);

t_stack	*ft_newlist(int value);
t_stack	*ft_lstlast(t_stack *stack);
void	ft_lstadd_back(t_stack **stack, t_stack *new);
int		stack_len(t_stack **stack);

char	**ft_split(char *str, char c);
size_t	ft_strlen(const char *str);
int		ft_strncmp(char *s1, char *s2, size_t n);
void	ft_free_fun(char **spl);

/* ==================== SWAP OPERATIONS ==================== */

void	swap_a_bonus(t_checker *checker);
void	swap_b_bonus(t_checker *checker);
void	swap_ab_bonus(t_checker *checker);
void	push_a_bonus(t_checker *checker);
void	push_b_bonus(t_checker *checker);
void	rotate_a_bonus(t_checker *checker);
void	rotate_b_bonus(t_checker *checker);
void	rotate_ab_bonus(t_checker *checker);
void	rrotate_a_bonus(t_checker *checker);
void	rrotate_b_bonus(t_checker *checker);
void	rrotate_ab_bonus(t_checker *checker);

void	free_checker(t_checker *checker);
void    init_checker(t_checker *checker);

char	*get_next_line(int fd);
char	*extract_line(char *stash);
char	*update_stash(char *stash);
char	*ft_strjoin(char *s1, char *s2);
int read_instruction(t_checker *checker);
int		is_sorted(t_stack *stack);
void	check_result(t_checker *checker);
int excute_instruction(char *line, t_checker *checker);
#endif