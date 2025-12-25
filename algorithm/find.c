/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   find.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oelfarsa <oelfarsa@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/25 15:38:54 by oelfarsa          #+#    #+#             */
/*   Updated: 2025/12/25 15:59:25 by oelfarsa         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

t_stack	*find_max(t_stack *stack)
{
	t_stack	*tmp;
	int		i;
	int		max;
	int		size;

	if (!stack)
		return (NULL);
	max = stack->content;
	tmp = stack;
	size = stack_size(stack);
	i = 0;
	while (i < size)
	{
		if (stack->content > max)
		{
			max = stack->content;
			tmp = stack;
		}
		stack = stack->next;
		i++;
	}
	return (tmp);
}

t_stack	*find_min(t_stack *stack)
{
	t_stack	*node;
	t_stack	*current;
	int		i;
	int		size;
	long	min;

	if (!stack)
		return (NULL);
	min = LONG_MAX;
	node = NULL;
	size = stack_size(stack);
	node = stack;
	current = stack;
	i = 0;
	while (i < size)
	{
		if (current->content < min)
		{
			min = current->content;
			node = current;
		}
		current = current->next;
		i++;
	}
	return (node);
}

t_stack	*best_match(t_stack *a_node, t_stack *b_stack)
{
	t_stack	*target;
	t_stack	*current;
	int		i;
	int		size;

	target = NULL;
	current = b_stack;
	size = stack_size(b_stack);
	i = 0;
	while (i < size)
	{
		if (current->content < a_node->content)
		{
			if (!target || current->content > target->content)
			{
				target = current;
			}
		}
		current = current->next;
		i++;
	}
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
