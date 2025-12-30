/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   algorithm.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oelfarsa <oelfarsa@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/23 08:54:39 by oelfarsa          #+#    #+#             */
/*   Updated: 2025/12/30 10:56:16 by oelfarsa         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

// void	set_cost(t_stack *a, t_stack *b)
// {
// 	t_stack	*current;
// 	int		size_a;
// 	int		size_b;
// 	int		i;

// 	current = a;
// 	size_a = stack_size(a);
// 	size_b = stack_size(b);
// 	i = 0;
// 	while (i < size_a)
// 	{
// 		if (current->above_median)
// 			current->cost = current->index;
// 		else
// 			current->cost = size_a - current->index;
// 		if (current->target->above_median)
// 			current->cost += current->target->index;
// 		else
// 			current->cost += size_b - current->target->index;
// 		current = current->next;
// 		i++;
// 	}
// }

void	init_nodes_a(t_stack *a, t_stack *b)
{
	set_position(a);
	set_position(b);
	set_target_a(a, b);
	set_cost_a(a, b);
}

void	move_to_a(t_stack **a, t_stack **b)
{
	while (*b)
	{
		set_position(*a);
		set_position(*b);
		set_target_b(*a, *b);
		prep_push(a, (*b)->target, 'a');
		pa(a, b, 1);
	}
}

void	move_to_b(t_stack **a, t_stack **b)
{
	t_stack	*node;

	node = cheapest(*a);
	if (node->above_median && node->target->above_median)
	{
		while (*a != node && *b != node->target)
			rr(a, b, 1);
		set_position(*a);
		set_position(*b);
	}
	if (!(node->above_median) && !(node->target->above_median))
	{
		while (*a != node && *b != node->target)
			rrr(a, b, 1);
		set_position(*a);
		set_position(*b);
	}
	prep_push(a, node, 'a');
	prep_push(b, node->target, 'b');
	pb(a, b, 1);
}

void	sort_three(t_stack **a)
{
	t_stack	*node;

	node = find_max(*a);
	if (*a == node)
		ra(a, 1);
	else if ((*a)->next == node)
		rra(a, 1);
	if ((*a)->content > (*a)->next->content)
		sa(a, 1);
}

// void	set_target_b(t_stack *a, t_stack *b)
// {
// 	t_stack *current;
// 	t_stack *target;
// 	int		size;
// 	long	best;

// 	best = LONG_MAX;
// 	target = NULL;
// 	current = a;
// 	size = stack_size(a);
// 	while (size--)
// 	{
// 		if (current->content > b->content
// 		&& current->content < best)
// 		{
// 			best = current->content;
// 			target = current;
// 		}
// 		current = current->next;
// 	}
// 	if (best == LONG_MAX)
// 		b->target = find_min(a);
// 	else
// 		b->target = target;
// }

// long	average(t_stack *stack)
// {
// 	t_stack *current;
// 	long	sum;
// 	int		count;
// 	int		size;

// 	if (!stack)
// 		return (0);
// 	sum = 0;
// 	count = 0;
// 	size = stack_size(stack);
// 	current = stack;
// 	while (count < size)
// 	{
// 		sum += current->content;
// 		current = current->next;
// 		count++;
// 	}
// 	return (sum / count);
// }

// void	move_to_b(t_stack **a, t_stack **b, int limit, long pivot)
// {
// 	while (stack_size(*a) > limit && !is_sorted(*a))
// 	{
// 		refresh(*a, *b);
// 		move(a, b)
// 	}
// }

void	sort_stack(t_stack **a, t_stack **b)
{
	if (stack_size(*a) > 3 && !is_sorted(*a))
		pb(a, b, 1);
	if (stack_size(*a) > 3 && !is_sorted(*a))
		pb(a, b, 1);
	while (stack_size(*a) > 3 && !is_sorted(*a))
	{
		init_nodes_a(*a, *b);
		move_to_b(a, b);
	}
	if (!is_sorted(*a))
		sort_three(a);
	move_to_a(a, b);
	set_position(*a);
	prep_push(a, find_min(*a), 'a');
}
