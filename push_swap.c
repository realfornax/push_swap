/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oelfarsa <oelfarsa@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/05 12:28:09 by oelfarsa          #+#    #+#             */
/*   Updated: 2025/12/20 12:23:23 by oelfarsa         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include <stdio.h>

void	print_stack(t_stack *stack)
{
	t_stack	*node;

	if (!stack)
	{
		printf("Error\n");
		return ;
	}
	node = stack;
	while (1)
	{
		printf("[%d]\n", node->content);
		node = node->next;
		if (node == stack)
			break ;
	}
}

int	main(int ac, char **av)
{
	t_stack	*a;

	if (ac <= 1)
		return (0);
	a = parsing(ac, av);
	print_stack(a);
	free_stack(&a);
	return (0);
}
