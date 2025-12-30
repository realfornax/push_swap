/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oelfarsa <oelfarsa@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/21 09:29:17 by oelfarsa          #+#    #+#             */
/*   Updated: 2025/12/30 10:53:18 by oelfarsa         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static void	detach_top(t_stack **stack)
{
	t_stack	*head;

	if (!stack || !*stack)
		return ;
	head = *stack;
	if (head->next == head)
		*stack = NULL;
	else
	{
		head->prev->next = head->next;
		head->next->prev = head->prev;
		*stack = head->next;
	}
}

static void	attach_top(t_stack **stack, t_stack *new)
{
	t_stack	*prev;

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

void	pa(t_stack **a, t_stack **b, int print)
{
	t_stack	*node;

	if (!*b)
		return ;
	node = *b;
	detach_top(b);
	attach_top(a, node);
	if (print == 1)
		ft_putstr("pa");
}

void	pb(t_stack **a, t_stack **b, int print)
{
	t_stack	*node;

	if (!*a)
		return ;
	node = *a;
	detach_top(a);
	attach_top(b, node);
	if (print == 1)
		ft_putstr("pb");
}
