/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_find.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oelfarsa <oelfarsa@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/25 15:38:54 by oelfarsa          #+#    #+#             */
/*   Updated: 2026/01/15 15:44:05 by oelfarsa         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

t_stack	*find_max(t_stack *stack)
{
	t_stack	*node;

	if (!stack)
		return (NULL);
	node = stack;
	while (stack)
	{
		if (stack->content > node->content)
			node = stack;
		stack = stack->next;
	}
	return (node);
}

t_stack	*find_min(t_stack *stack)
{
	t_stack	*node;

	if (!stack)
		return (NULL);
	node = stack;
	while (stack)
	{
		if (stack->content < node->content)
			node = stack;
		stack = stack->next;
	}
	return (node);
}

t_stack	*best_match(t_stack *a_node, t_stack *b_stack)
{
	t_stack	*target;

	target = NULL;
	while (b_stack)
	{
		if (b_stack->content < a_node->content)
		{
			if (!target || b_stack->content > target->content)
				target = b_stack;
		}
		b_stack = b_stack->next;
	}
	return (target);
}

t_stack	*cheapest(t_stack *stack)
{
	t_stack	*node;

	node = stack;
	while (stack)
	{
		if (stack->cost < node->cost)
			node = stack;
		stack = stack->next;
	}
	return (node);
}
