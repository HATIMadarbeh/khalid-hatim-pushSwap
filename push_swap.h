#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

#include <stdio.h>
#include <stddef.h>
#include <stdlib.h>
#include <limits.h>

typedef struct	s_node {
	int		value;
	struct	s_node  *next;
} t_node;

typedef struct	s_stack {
	t_node	*head;
	t_node	*tail;
	int	size;
} t_stack;

t_node  *new_node(int value);
void	push_stack(t_stack *stack, int value);
void	free_stack(t_stack *stack);
int	is_valid_number(const char *str);
int	safe_atoi(const char *str, int *error);
int	is_duplicate(t_stack *stack, int value);
 void     fatal(const char *msg);
void    stack_init(t_stack *s);
void    stack_append_tail(t_stack *s, t_node *n);
void    stack_push_head(t_stack *s, t_node *n);
t_node *stack_pop_head(t_stack *s);
void    stack_free(t_stack *s);
void    stack_print(const char *name, const t_stack *s);


#endif
