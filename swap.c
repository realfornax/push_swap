/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oelfarsa <oelfarsa@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/17 08:37:32 by oelfarsa          #+#    #+#             */
/*   Updated: 2025/12/18 11:41:19 by oelfarsa         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	swap(t_stack **node)
{
	t_stack	*first;
	t_stack	*second;

	if (!*node || !(*node)->next)
		return ;
	first = *node;
	second = first->next;
	first->next = second->next;
	first->prev = second;
	if (second->next)
		second->next->prev = first;
	second->next = first;
	second->prev = NULL;
	*node = second;
}

void	sa(t_stack **a)
{
	swap(a);
	ft_putstr("sa");
}

void	sb(t_stack **b)
{
	swap(b);
	ft_putstr("sb");
}

void	ss(t_stack **a, t_stack **b)
{
	swap(a);
	swap(b);
	ft_putstr("ss");
}
