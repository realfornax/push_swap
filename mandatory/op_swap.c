/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oelfarsa <oelfarsa@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/17 08:37:32 by oelfarsa          #+#    #+#             */
/*   Updated: 2026/01/11 10:09:51 by oelfarsa         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static void	swap(t_stack *stack)
{
	int	content;

	if (!stack || !stack->next)
		return ;
	content = stack->content;
	stack->content = stack->next->content;
	stack->next->content = content;
}

void	sa(t_stack **a, int print)
{
	swap(*a);
	if (print == 1)
		ft_putstr("sa");
}

void	sb(t_stack **b, int print)
{
	swap(*b);
	if (print == 1)
		ft_putstr("sb");
}

void	ss(t_stack **a, t_stack **b, int print)
{
	swap(*a);
	swap(*b);
	if (print == 1)
		ft_putstr("ss");
}
