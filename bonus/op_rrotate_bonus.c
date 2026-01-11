/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rev_rotate_bonus.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oelfarsa <oelfarsa@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/20 12:12:34 by oelfarsa          #+#    #+#             */
/*   Updated: 2026/01/09 18:26:46 by oelfarsa         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../checker_bonus.h"

static void	rev_rotate(t_stack **stack)
{
	t_stack	*first;
	t_stack	*second;

	if (!stack || !*stack || !(*stack)->next)
		return ;
	second = *stack;
	while (second->next->next)
		second = second->next;
	first = second->next;
	second->next = NULL;
	first->next = *stack;
	*stack = first;
}

void	rra(t_stack **a, int print)
{
	rev_rotate(a);
	if (print == 1)
		ft_putstr("rra");
}

void	rrb(t_stack **b, int print)
{
	rev_rotate(b);
	if (print == 1)
		ft_putstr("rrb");
}

void	rrr(t_stack **a, t_stack **b, int print)
{
	rev_rotate(a);
	rev_rotate(b);
	if (print == 1)
		ft_putstr("rrr");
}
