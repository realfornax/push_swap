/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   find.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oelfarsa <oelfarsa@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/25 15:38:54 by oelfarsa          #+#    #+#             */
/*   Updated: 2026/01/08 23:56:22 by oelfarsa         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

t_stack	*find_last(t_stack *stack)
{
	if (!stack)
		return (NULL);
	while (stack->next)
		stack = stack->next;
	return (stack);
}

t_stack	*find_max(t_stack *stack)
{
	t_stack	*node;
	long	max;

	if (!stack)
		return (NULL);
	max = INT_MIN;
	node = NULL;
	while (stack)
	{
		if (stack->content > max)
		{
			max = stack->content;
			node = stack;
		}
		stack = stack->next;
	}
	return (node);
}

t_stack	*find_min(t_stack *stack)
{
	t_stack	*node;
	long	min;

	if (!stack)
		return (NULL);
	min = LONG_MAX;
	while (stack)
	{
		if (stack->content < min)
		{
			min = stack->content;
			node = stack;
		}
		stack = stack->next;
	}
	return (node);
}

t_stack	*best_match(t_stack *a_node, t_stack *b_stack)
{
	t_stack	*target;
	t_stack	*current;
	long	best;

	target = NULL;
	current = b_stack;
	best = LONG_MIN;
	while (current)
	{
		if (current->content < a_node->content)
		{
			if (!target || current->content > target->content)
			{
				best = current->content;
				target = current;
			}
		}
		current = current->next;
	}
	if (best == LONG_MIN)
		return (find_max(b_stack));
	return (target);
}

t_stack	*cheapest(t_stack *stack)
{
	t_stack	*current;
	t_stack	*node;
	int		min;
	int		i;
	int		size;

	node = NULL;
	min = INT_MAX;
	current = stack;
	size = stack_size(stack);
	i = 0;
	while (i < size)
	{
		if (current->cost < min)
		{
			min = current->cost;
			node = current;
		}
		current = current->next;
		i++;
	}
	return (node);
}
