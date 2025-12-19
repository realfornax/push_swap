/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oelfarsa <oelfarsa@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/05 12:28:09 by oelfarsa          #+#    #+#             */
/*   Updated: 2025/12/19 12:33:17 by oelfarsa         ###   ########.fr       */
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
	t_stack	*stack;

	if (ac <= 1)
		return (ft_putstr("Error"), 0);
	stack = parsing(ac, av);
	print_stack(stack);
	free_stack(&stack);
	return (0);
}
