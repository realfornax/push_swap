/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_set.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oelfarsa <oelfarsa@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/25 15:36:06 by oelfarsa          #+#    #+#             */
/*   Updated: 2026/01/15 17:38:02 by oelfarsa         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	set_position(t_stack *stack)
{
	int		i;
	int		center;

	if (!stack)
		return ;
	center = stack_size(stack) / 2;
	i = 0;
	while (stack)
	{
		stack->index = i;
		if (i <= center)
			stack->above_median = 1;
		else
			stack->above_median = 0;
		stack = stack->next;
		i++;
	}
}

void	set_target_a(t_stack *a, t_stack *b)
{
	t_stack	*target;

	while (a)
	{
		target = best_match(a, b);
		if (target)
			a->target = target;
		else
			a->target = find_max(b);
		a = a->next;
	}
}

void	set_target_b(t_stack *a, t_stack *b)
{
	t_stack	*target;
	t_stack	*current;

	while (b)
	{
		target = NULL;
		current = a;
		while (current)
		{
			if (current->content > b->content)
			{
				if (!target || current->content < target->content)
					target = current;
			}
			current = current->next;
		}
		if (!target)
			target = find_min(a);
		b->target = target;
		b = b->next;
	}
}

void	set_cost_a(t_stack *a, t_stack *b)
{
	int		size_a;
	int		size_b;
	int		cost_b;

	size_a = stack_size(a);
	size_b = stack_size(b);
	while (a)
	{
		a->cost = a->index;
		if (!a->above_median)
			a->cost = size_a - a->index;
		cost_b = a->target->index;
		if (!a->target->above_median)
			cost_b = size_b - a->target->index;
		if (a->above_median == a->target->above_median)
		{
			if (cost_b > a->cost)
				a->cost = cost_b;
		}
		else
			a->cost += cost_b;
		a = a->next;
	}
}

void	prep_push(t_stack **stack, t_stack *top, char name)
{
	while (*stack != top)
	{
		if (name == 'a')
		{
			if (top->above_median)
				ra(stack);
			else
				rra(stack);
		}
		if (name == 'b')
		{
			if (top->above_median)
				rb(stack);
			else
				rrb(stack);
		}
	}
}
