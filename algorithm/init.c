/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   init.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oelfarsa <oelfarsa@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/25 15:36:06 by oelfarsa          #+#    #+#             */
/*   Updated: 2026/01/08 23:30:24 by oelfarsa         ###   ########.fr       */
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
	t_stack	*current;

	current = a;
	while (current)
	{
		target = best_match(current, b);
		if (target)
			current->target = target;
		else
			current->target = find_max(b);
		current = current->next;
	}
}

void	set_target_b(t_stack *a, t_stack *b)
{
	t_stack	*target;
	t_stack *current;
	long	best;

	while (b)
	{
		best = LONG_MAX;
		target = find_min(a);
		current = a;
		while (current)
		{
			if (current->content > b->content 
				&& current->content < best)
			{
				best = current->content;
				target = current;
			}
			current = current->next;
		}
		b->target = target;
		b = b->next;
	}
}

void	set_cost_a(t_stack *a, t_stack *b)
{
	int		size_a;
	int		size_b;
	int		cost;

	size_a = stack_size(a);
	size_b = stack_size(b);
	cost = 0;
	while (a)
	{
		a->cost = a->index;
		if (!(a->above_median))
			a->cost = size_a - a->index;
		if (a->target->above_median)
			cost = a->target->index;
		else
			cost = size_b - a->target->index;
		if (a->above_median == a->target->above_median)
		{
			if (cost > a->cost)
				a->cost = cost;
		}
		else
			a->cost += cost;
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
				ra(stack, 1);
			else
				rra(stack, 1);
		}
		if (name == 'b')
		{
			if (top->above_median)
				rb(stack, 1);
			else
				rrb(stack, 1);
		}
	}
}
