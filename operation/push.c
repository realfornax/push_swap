/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oelfarsa <oelfarsa@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/21 09:29:17 by oelfarsa          #+#    #+#             */
/*   Updated: 2026/01/08 22:34:38 by oelfarsa         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

// static void	detach_top(t_stack **stack)
// {
// 	t_stack	*head;

// 	if (!stack || !*stack)
// 		return ;
// 	head = *stack;
// 	if (head->next == head)
// 		*stack = NULL;
// 	else
// 	{
// 		head->prev->next = head->next;
// 		head->next->prev = head->prev;
// 		*stack = head->next;
// 	}
// }

// static void	attach_top(t_stack **stack, t_stack *new)
// {
// 	t_stack	*head;

// 	if (!new)
// 		return ;
// 	if (!*stack)
// 	{
// 		*stack = new;
// 		new->next = new;
// 	}
// 	else
// 	{
// 		head = *stack;
// 		new->next = head;
// 		head->next = new;
// 		*stack = new;
// 	}
// }

static void	push(t_stack **src, t_stack **dst)
{
	t_stack *node;

	if (!*src)
		return ;
	node = *src;
	*src = (*src)->next;
	node->next = *dst;
	*dst = node;
}

void	pa(t_stack **a, t_stack **b, int print)
{
	push(b, a);
	if (print == 1)
		ft_putstr("pa");
}

void	pb(t_stack **a, t_stack **b, int print)
{
	push(a, b);
	if (print == 1)
		ft_putstr("pb");
}
