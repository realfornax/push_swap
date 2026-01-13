/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker_bonus.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oelfarsa <oelfarsa@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/29 16:22:31 by oelfarsa          #+#    #+#             */
/*   Updated: 2026/01/13 14:43:08 by oelfarsa         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker_bonus.h"

static void	print_error(void)
{
	write(2, "Error\n", 6);
	exit(EXIT_FAILURE);
}

static void	operation(t_stack **a, t_stack **b, char *op)
{
	if (!ft_strcmp(op, "sa\n"))
		sa(a, 0);
	else if (!ft_strcmp(op, "sb\n"))
		sb(b, 0);
	else if (!ft_strcmp(op, "ss\n"))
		ss(a, b, 0);
	else if (!ft_strcmp(op, "pa\n"))
		pa(a, b, 0);
	else if (!ft_strcmp(op, "pb\n"))
		pb(a, b, 0);
	else if (!ft_strcmp(op, "ra\n"))
		ra(a, 0);
	else if (!ft_strcmp(op, "rb\n"))
		rb(b, 0);
	else if (!ft_strcmp(op, "rr\n"))
		rr(a, b, 0);
	else if (!ft_strcmp(op, "rra\n"))
		rra(a, 0);
	else if (!ft_strcmp(op, "rrb\n"))
		rrb(b, 0);
	else if (!ft_strcmp(op, "rrr\n"))
		rrr(a, b, 0);
	else
		print_error();
}

int	main(int ac, char **av)
{
	t_stack	*a;
	t_stack	*b;
	char	*line;

	a = NULL;
	b = NULL;
	if (ac == 1)
		return (0);
	a = parsing(ac, av);
	if (!a)
		print_error();
	line = get_next_line(0);
	while (line)
	{
		operation(&a, &b, line);
		free(line);
		line = get_next_line(0);
	}
	if (is_sorted(a) && stack_size(b) == 0)
		ft_putstr("OK");
	else
		ft_putstr("KO");
	free_stack(&a);
	free_stack(&b);
	return (0);
}
