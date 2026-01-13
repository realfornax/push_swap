/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_struct_bonus.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oelfarsa <oelfarsa@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/12 09:16:31 by oelfarsa          #+#    #+#             */
/*   Updated: 2026/01/13 14:45:05 by oelfarsa         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../checker_bonus.h"

t_stack	*create_node(int content)
{
	t_stack	*node;

	node = malloc(sizeof(t_stack));
	if (!node)
		return (NULL);
	node->content = content;
	node->index = -1;
	node->above_median = -1;
	node->cost = -1;
	node->target = NULL;
	node->next = NULL;
	return (node);
}

t_stack	*find_last(t_stack *stack)
{
	if (!stack)
		return (NULL);
	while (stack->next)
		stack = stack->next;
	return (stack);
}

void	add_stack(t_stack **stack, t_stack *new)
{
	t_stack	*node;

	if (!new)
		return ;
	if (!*stack)
	{
		*stack = new;
		return ;
	}
	node = find_last(*stack);
	node->next = new;
}

void	free_stack(t_stack **stack)
{
	t_stack	*node;
	t_stack	*temp;

	if (!stack)
		return ;
	node = *stack;
	while (node)
	{
		temp = node->next;
		free(node);
		node = temp;
	}
	*stack = NULL;
}
