/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   algorithm.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oelfarsa <oelfarsa@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/23 08:54:39 by oelfarsa          #+#    #+#             */
/*   Updated: 2025/12/24 18:59:56 by oelfarsa         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

int	stack_size(t_stack *stack)
{
	int i;
	t_stack *tmp;

	if (!stack)
		return (0);
	i = 1;
	tmp = stack;
	while (tmp->next != stack)
	{
		tmp = tmp->next;
		i++;
	}
	return (i);
}

t_stack	*find_max(t_stack *stack)
{
	t_stack *tmp;
	int 	i;
	int 	max;
	int 	size;

	if (!stack)
		return (NULL);
	max = stack->content;
	tmp = stack;
	size = stack_size(stack);
	i = 0;
	while (i < size)
	{
		if(stack->content > max)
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
	t_stack *node;
	t_stack *current;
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

void	set_cost(t_stack *a, t_stack *b)
{
	int		size_a;
	int		size_b;
	int		cost;

	size_a = stack_size(a);
	size_b = stack_size(b);
	cost = 0;
	while (size_a--)
	{
		a->cost = a->index;
		if (!(a->above_median))
			a->cost = stack_size(a) - a->index;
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

t_stack *cheapest(t_stack *stack)
{
	t_stack	*current;
	t_stack	*node;
	int		min;
	int 	i;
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

void	set_target(t_stack *a, t_stack *b)
{
	t_stack	*target;
	t_stack	*current;
	int 	i;
	int		size;

	size = stack_size(a);
	current = a;
	i =  0;
	while (i < size)
	{
		target = best_match(current, b);
		if (target)
			current->target = target;
		else
			current->target = find_max(b);
		current = current->next;
		i++;
	}
}

void	set_position(t_stack *stack)
{
	t_stack *tmp;
	int 	i;
	int 	center;
	int		size;

	if (!stack)
		return ;
	tmp = stack;
	size = stack_size(stack);
	center = size / 2;
	i = 0;
	while (i < size)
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

void	init_push(t_stack **stack, t_stack *top, char name)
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

void	move(t_stack **a, t_stack **b)
{
	t_stack *node;

	node = cheapest(*a);
	if (node->above_median && node->target->above_median)
	{
		while (*a != node && *b != node->target)
			rr(a, b);
		set_position(*a);
		set_position(*b);
	}
	if (!(node->above_median) && !(node->target->above_median))
	{
		while (*a != node && *b != node->target)
			rrr(a, b);
		set_position(*a);
		set_position(*b);
	}
	init_push(a, node, 'a');
	init_push(b, node->target, 'b');
	pb(a, b);
}

void	sort_three(t_stack **a)
{
	t_stack *node;

	node = find_max(*a);
	if (*a == node)
		ra(a);
	else if ((*a)->next == node)
		rra(a);
	if ((*a)->content > (*a)->next->content)
		sa(a);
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

void	set_target_b(t_stack *a, t_stack *b)
{
	t_stack *target;
	int		size;
	long	best;

	best = LONG_MAX;
	target = find_min(a);
	size = stack_size(a);
	while (size--)
	{
		if (a->content > b->content
		&& a->content < best)
		{
			best = a->content;
			target = a;
		}
		a = a->next;
	}
	b->target = target;
}

void	push_back(t_stack **a, t_stack **b)
{
	while (*b)
	{
		set_position(*a);
		set_position(*b);
		set_target_b(*a, *b);
		init_push(a, (*b)->target, 'a');
		pa(a, b);
	}
}

void	refresh(t_stack *a, t_stack *b)
{
	set_position(a);
	set_position(b);
	set_target(a, b);
	set_cost(a, b);
}

int		is_sorted(t_stack *stack)
{
	t_stack *head;

	if (!stack)
		return (1);
	head = stack;
	while (stack->next != head)
	{
		if (stack->content > stack->next->content)
			return (0);
		stack = stack->next;
	}
	return (1);
}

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

void	turk(t_stack **a, t_stack **b)
{
	if (stack_size(*a) > 3 && !is_sorted(*a))
		pb(a, b);
	if (stack_size(*a) > 3 && !is_sorted(*a))
		pb(a, b);
	while (stack_size(*a) > 3 && !is_sorted(*a))
	{
		refresh(*a, *b);
		move(a, b);
	}
	if (!is_sorted(*a))
		sort_three(a);
	push_back(a, b);
	set_position(*a);
	init_push(a, find_min(*a), 'a');
}
