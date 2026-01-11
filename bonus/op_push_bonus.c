/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_bonus.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oelfarsa <oelfarsa@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/21 09:29:17 by oelfarsa          #+#    #+#             */
/*   Updated: 2026/01/09 18:26:57 by oelfarsa         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../checker_bonus.h"

static void	push(t_stack **src, t_stack **dst)
{
	t_stack	*node;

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
