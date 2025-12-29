/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker_bonus.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oelfarsa <oelfarsa@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/29 16:22:31 by oelfarsa          #+#    #+#             */
/*   Updated: 2025/12/29 18:46:15 by oelfarsa         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"
#include <string.h>

int	is_operation(const char *str)
{
	const char *operations[11];
	int			i;

	operations[0] = "sa";
	operations[1] = "sb";
	operations[2] = "ss";
	operations[3] = "pa";
	operations[4] = "pb";
	operations[5] = "ra";
	operations[6] = "rb";
	operations[7] = "rr";
	operations[8] = "rra";
	operations[9] = "rrb";
	operations[10] = "rrr";
	i = 0;
	while (i < 11)
	{
		if (strcmp(str, operations[i]) == 0)
			return (1);
		i++;
	}
	return (0);
}

int	main(int ac, char **av)
{
	t_stack	*a;
	t_stack	*b;
	char	*line;

	a = NULL;
	b = NULL;
	if (ac <= 1)
		return (0);
	a = parsing(ac, av);
	if (!a)
		return (print_error(), 1);
	
	if (!is_sorted(a))
	{
		line = read(0, line, 1);
	}
	free_stack(&a);
	return (0);
}
