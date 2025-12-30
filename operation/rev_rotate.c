/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rev_rotate.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oelfarsa <oelfarsa@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/20 12:12:34 by oelfarsa          #+#    #+#             */
/*   Updated: 2025/12/30 10:51:19 by oelfarsa         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static void	rev_rotate(t_stack **stack)
{
	if (!stack || !*stack)
		return ;
	*stack = (*stack)->prev;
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
