#include "../checker_bonus.h"

void    init_chacker(t_checker *checker)
{
    checker->a = NULL;
    checker->b = NULL;
}
void	free_checker(t_checker *checker)
{
	t_stack	*current;
	t_stack	*next;

	current = checker->a;
	while (current)
	{
		next = current->next;
		free(current);
		current = next;
	}
	current = checker->b;
	while (current)
	{
		next = current->next;
		free(current);
		current = next;
	}
	checker->a = NULL;
	checker->b = NULL;
}
