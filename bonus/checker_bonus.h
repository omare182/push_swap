/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker_bonus.h                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: omel-kas <omel-kas@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 20:51:55 by omel-kas          #+#    #+#             */
/*   Updated: 2026/12/18 15:57:09 by aziati           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CHECKER_BONUS_H
# define CHECKER_BONUS_H

# ifndef BUFFER_SIZE
#  define BUFFER_SIZE 42
# endif

# include <limits.h>
# include <stdarg.h>
# include <stdint.h>
# include <stdlib.h>
# include <unistd.h>

# ifndef BUFFER_SIZE
#  define BUFFER_SIZE 42
# endif

typedef struct s_stack
{
	int				value;
	int				index;
	struct s_stack	*next;
}					t_stack;

typedef struct s_checker
{
	t_stack			*a;
	t_stack			*b;
}					t_checker;

int					is_valid_number(char *str);
int					convert_number(char *str, int *result);
int					has_duplicate(t_stack **a, int value);
int					parse_number(char *str, t_checker *checker);
int					parse_checker_argument(char *arg, t_checker *checker);
int					parse_checker_args(int ac, char **av, t_checker *checker);

t_stack				*ft_newlist(int value);
t_stack				*ft_lstlast(t_stack *stack);
void				ft_lstadd_back(t_stack **stack, t_stack *new);
int					stack_len(t_stack **stack);

char				**ft_split(char *str, char c);
size_t				ft_strlen(const char *str);
int					ft_strncmp(char *s1, char *s2, size_t n);
void				ft_free_fun(char **spl);
char				*ft_substr(char const *s, unsigned int start, size_t len);
/* ==================== SWAP OPERATIONS ==================== */

void				swap_a_bonus(t_checker *checker);
void				swap_b_bonus(t_checker *checker);
void				swap_ab_bonus(t_checker *checker);
void				push_a_bonus(t_checker *checker);
void				push_b_bonus(t_checker *checker);
void				rotate_a_bonus(t_checker *checker);
void				rotate_b_bonus(t_checker *checker);
void				rotate_ab_bonus(t_checker *checker);
void				rrotate_a_bonus(t_checker *checker);
void				rrotate_b_bonus(t_checker *checker);
void				rrotate_ab_bonus(t_checker *checker);

void				free_checker(t_checker *checker);
void				init_checker(t_checker *checker);

char				*get_next_line(int fd);
char				*extract_line(char *stash);
char				*update_stash(char *stash);
char				*ft_strjoin(char *s1, char *s2);
int					read_instruction(t_checker *checker);
int					is_sorted(t_stack *stack);
void				check_result(t_checker *checker);
int					excute_instruction(char *line, t_checker *checker);

void				init_chacker(t_checker *checker);

/* ==================== GET_NEXT_LINE ==================== */

char				*ft_strdup(const char *s);
char				*ft_strchr(const char *s, int c);
size_t				ft_strlen(const char *s);
char				*ft_strjoin(char *s1, char *s2);
char				*get_next_line(int fd);

/* ==================== FT_PRINTF ==================== */

int					ft_printf(int fd, const char *str, ...);
int					ft_processing(int fd, va_list list, int c);
int					ft_putchar(char c, int fd);
int					ft_putstr(char *s, int fd);
int					ft_putnbr(int n, int fd);
int					ft_putnbr_unis(unsigned int n, int fd);
int					ft_print_float(double f, int fd);

#endif
