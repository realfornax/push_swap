/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate_bonus.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oelfarsa <oelfarsa@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/20 12:06:11 by oelfarsa          #+#    #+#             */
/*   Updated: 2026/01/09 18:26:32 by oelfarsa         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../checker_bonus.h"

static void	rotate(t_stack **stack)
{
	t_stack	*tmp;
	t_stack	*node;

	if (!stack || !*stack || !(*stack)->next)
		return ;
	tmp = *stack;
	*stack = (*stack)->next;
	tmp->next = NULL;
	node = find_last(*stack);
	node->next = tmp;
}

void	ra(t_stack **a, int print)
{
	rotate(a);
	if (print == 1)
		ft_putstr("ra");
}

void	rb(t_stack **b, int print)
{
	rotate(b);
	if (print == 1)
		ft_putstr("rb");
}

void	rr(t_stack **a, t_stack **b, int print)
{
	rotate(a);
	rotate(b);
	if (print == 1)
		ft_putstr("rr");
}
