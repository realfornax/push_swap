/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oelfarsa <oelfarsa@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/05 12:28:09 by oelfarsa          #+#    #+#             */
/*   Updated: 2025/12/12 15:19:31 by oelfarsa         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	main(int ac, char *av[])
{
	// t_stack	*stack_a;
	// t_stack	*stack_b;
	int		i;

	i = 1;
	if (ac <= 1)
	{
		ft_putstr("Error");
		exit(255);
	}
	if (!parsing(ac, av))
	{
		ft_putstr("Error");
		exit(255);
	}
	return (0);
}
