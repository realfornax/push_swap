/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oelfarsa <oelfarsa@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/20 12:06:11 by oelfarsa          #+#    #+#             */
/*   Updated: 2025/12/24 19:00:18 by oelfarsa         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static void	rotate(t_stack **stack)
{
	if (!stack || !*stack)
		return ;
	*stack = (*stack)->next;
}

void	ra(t_stack **a)
{
	rotate(a);
	ft_putstr("ra");
}

void	rb(t_stack **b)
{
	rotate(b);
	ft_putstr("rb");
}

void	rr(t_stack **a, t_stack **b)
{
	rotate(a);
	rotate(b);
	ft_putstr("rr");
}
