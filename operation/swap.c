/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oelfarsa <oelfarsa@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/17 08:37:32 by oelfarsa          #+#    #+#             */
/*   Updated: 2025/12/30 10:52:57 by oelfarsa         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	swap(t_stack *stack)
{
	int	content;

	if (!stack || stack->next == stack)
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
