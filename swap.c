/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oelfarsa <oelfarsa@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/17 08:37:32 by oelfarsa          #+#    #+#             */
/*   Updated: 2025/12/20 10:58:22 by oelfarsa         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	swap(t_stack *stack)
{
	t_stack	*t_content;
	t_stack	*t_rank;

	if (!stack || stack->next == stack)
		return ;
	t_content = stack->content;
	stack->content = stack->next->content;
	stack->next->content = t_content;
	t_rank = stack->rank;
	stack->rank = stack->next->rank;
	stack->next->rank = t_rank;
}

void	sa(t_stack **a)
{
	swap(*a);
	ft_putstr("sa");
}

void	sb(t_stack **b)
{
	swap(*b);
	ft_putstr("sb");
}

void	ss(t_stack **a, t_stack **b)
{
	swap(*a);
	swap(*b);
	ft_putstr("ss");
}
