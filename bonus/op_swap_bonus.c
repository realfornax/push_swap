/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   op_swap_bonus.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oelfarsa <oelfarsa@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/17 08:37:32 by oelfarsa          #+#    #+#             */
/*   Updated: 2026/01/14 14:17:04 by oelfarsa         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../checker_bonus.h"

void	swap(t_stack *stack)
{
	int	content;

	if (!stack || !stack->next)
		return ;
	content = stack->content;
	stack->content = stack->next->content;
	stack->next->content = content;
}

void	sa(t_stack **a)
{
	swap(*a);
}

void	sb(t_stack **b)
{
	swap(*b);
}

void	ss(t_stack **a, t_stack **b)
{
	swap(*a);
	swap(*b);
}
