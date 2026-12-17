#include "../checker_bonus.h"

void	check_result(t_checker *checker)
{
	if (is_sorted(checker->a) && checker->b == NULL)
		write(1, "OK\n", 3);
	else
		write(1, "KO\n", 3);
}