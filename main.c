
#include "push_swap.h"
#include <stdio.h>

static void	print_stack(char *name, t_stack *stack)
{
	int	i;
	int	count;
	int	index;

	count = stack_count(&stack);
	fprintf(stderr, "%s: ", name);
	i = 0;
	while (i < count)
	{
		index = (stack->top + i) % stack->size;
		fprintf(stderr, "%d ", stack->array[index]);
		i++;
	}
	if (count == 0)
		fprintf(stderr, "(empty)");
	fprintf(stderr, "\n");
}

int	main(int argc, char **argv)
{
	t_stack	stack_a;
	t_stack	stack_b;
	t_stack	*a;
	t_stack	*b;
	int		i;
	int		n;

	if (argc < 2)
		return (1);

	n = argc - 1;

	/* Connect pointers to our stack structures */
	a = &stack_a;
	b = &stack_b;

	/* Allocate arrays */
	a->array = malloc(sizeof(int) * n);
	b->array = malloc(sizeof(int) * n);
	if (!a->array || !b->array)
	{
		free(a->array);
		free(b->array);
		return (1);
	}

	/* Initialize stack A */
	a->size = n;
	a->top = 0;
	a->bottom = n - 1;

	/* Initialize stack B */
	b->size = n;
	b->top = -1;
	b->bottom = -1;

	/* Fill stack A */
	i = 0;
	while (i < n)
	{
		a->array[i] = atoi(argv[i + 1]);
		i++;
	}

	/* Print before sorting */
	print_stack("Before A", a);
	print_stack("Before B", b);

	/* Execute selection sort */
	selection_sort(&a, &b);

	/* Print after sorting */
	print_stack("After A", a);
	print_stack("After B", b);

	/* Free memory */
	free(stack_a.array);
	free(stack_b.array);
	return (0);
}
