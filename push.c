/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oelfarsa <oelfarsa@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/21 09:29:17 by oelfarsa          #+#    #+#             */
/*   Updated: 2025/12/21 11:57:35 by oelfarsa         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	detach_top(t_stack **stack)
{
	t_stack *head;
	t_stack *node_prev;
	t_stack *node_next;

	if (!stack || !*stack)
		return ;
	head = *stack;
	if (head->next == head)
		*stack = NULL;
	else
	{
		node_prev = head->prev;
		node_next = head->next;
		node_prev->next = node_next;
		node_next->prev = node_prev;
		*stack = node_next;	
	}
}

void	attach_top(t_stack **stack, t_stack *new)
{
	t_stack *prev;

	if (!new)
		return ;
	if (!*stack)
	{
		*stack = new;
		new->prev = new;
		new->next = new;
	}
	else
	{
		prev = (*stack)->prev;
		new->next = *stack;
		new->prev = prev;
		(*stack)->prev = new;
		prev->next = new;
		*stack = new;
	}
}

void	pa(t_stack **a, t_stack **b)
{
	t_stack *node;

	if (!*b)
		return ;
	node = *b;
	detach_top(b);
	attach_top(a, node);
	ft_putstr("pa");
}

void	pb(t_stack **a, t_stack **b)
{
	t_stack *node;

	if (!*a)
		return ;
	node = *a;
	detach_top(a);
	attach_top(b, node);
	ft_putstr("pb");
}
