/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker_bonus.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oelfarsa <oelfarsa@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/29 16:22:31 by oelfarsa          #+#    #+#             */
/*   Updated: 2026/01/14 14:20:56 by oelfarsa         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker_bonus.h"

void	print_error(void)
{
	write(2, "Error\n", 6);
	exit(EXIT_FAILURE);
}

void	execute(t_stack **a, t_stack **b, t_instru *storage)
{
	if (!ft_strcmp(storage->instru, "sa\n"))
		sa(a);
	else if (!ft_strcmp(storage->instru, "sb\n"))
		sb(b);
	else if (!ft_strcmp(storage->instru, "ss\n"))
		ss(a, b);
	else if (!ft_strcmp(storage->instru, "pa\n"))
		pa(a, b);
	else if (!ft_strcmp(storage->instru, "pb\n"))
		pb(a, b);
	else if (!ft_strcmp(storage->instru, "ra\n"))
		ra(a);
	else if (!ft_strcmp(storage->instru, "rb\n"))
		rb(b);
	else if (!ft_strcmp(storage->instru, "rr\n"))
		rr(a, b);
	else if (!ft_strcmp(storage->instru, "rra\n"))
		rra(a);
	else if (!ft_strcmp(storage->instru, "rrb\n"))
		rrb(b);
	else if (!ft_strcmp(storage->instru, "rrr\n"))
		rrr(a, b);
}

void	run_instru(t_stack **a, t_stack **b, t_instru *storage)
{
	while (storage)
	{
		execute(a, b, storage);
		storage = storage->next;
	}
}
