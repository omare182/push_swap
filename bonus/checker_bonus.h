#ifndef CHECKER_BONUS_H
# define CHECKER_BONUS_H


# ifndef BUFFER_SIZE
#  define BUFFER_SIZE 42
# endif



# include <unistd.h>
# include <stdlib.h>
# include <limits.h>
#include <stdarg.h>
#include <stdint.h>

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

void		swap_a(t_checker *data);
void		swap_b(t_checker *data);
void		swap_ab(t_checker *data);

/* ==================== PUSH OPERATIONS ==================== */

void		push_a(t_checker *data);
void		push_b(t_checker *data);

/* ==================== ROTATE OPERATIONS ==================== */

void		rotate_a(t_checker *data);
void		rotate_b(t_checker *data);
void		rotate_ab(t_checker *data);

/* ==================== REVERSE ROTATE OPERATIONS ==================== */

void		rrotate_a(t_checker *data);
void		rrotate_b(t_checker *data);
void		rrotate_ab(t_checker *data);






/* ==================== GET_NEXT_LINE ==================== */
char	*ft_strdup(const char *s);
char	*ft_strchr(const char *s, int c);
char	*ft_strjoin(char *s1, char *s2);
char	*get_next_line(int fd);

/* ==================== FT_PRINTF ==================== */

int			ft_printf(int fd, const char *str, ...);
int			ft_processing(int fd, va_list list, int c);
int			ft_putchar(char c, int fd);
int			ft_putstr(char *s, int fd);
int			ft_putnbr(int n, int fd);
int			ft_putnbr_unis(unsigned int n, int fd);
int			ft_print_float(double f, int fd);


void check_check(t_checker * data);
int check_num_a(t_checker * data);
void	free_data(t_checker *data);
char	*ft_substr(char const *s, unsigned int start, size_t len);
#endif