#include "push_swap.h"

static void print_title(const char *title)
{
	printf("\n=== %s ===\n", title);
}

static void parse_arguments(int argc, char **argv)
{
	t_stack a;
	int i;
	int value;
	int error;

	print_title("parse argv into stack");

	stack_init(&a);
	i = 1;
	while (i < argc)
	{
		if (!is_valid_number(argv[i]))
		{
			printf("Error: invalid number -> %s\n", argv[i]);
			free_stack(&a);
			return;
		}

		value = safe_atoi(argv[i], &error);
		if (error)
		{
			printf("Error: overflow -> %s\n", argv[i]);
			free_stack(&a);
			return;
		}

		if (is_duplicate(&a, value))
		{
			printf("Error: duplicate -> %d\n", value);
			free_stack(&a);
			return;
		}

		stack_append_tail(&a, new_node(value));
		i++;
	}

	stack_print("Stack A", &a);
	free_stack(&a);
}

int main(int argc, char **argv)
{
	if (argc > 1)
	{
		parse_arguments(argc, argv);
		return (0);
	}

	printf("Usage example:\n");
	printf("./test_push_swap 3 2 1\n");

	return (0);
}
