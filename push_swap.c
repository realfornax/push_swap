/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oelfarsa@student.1337.ma <oelfarsa>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/05 12:28:09 by oelfarsa          #+#    #+#             */
/*   Updated: 2025/12/14 14:45:45 by oelfarsa@st      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	main(int ac, char *av[])
{
	// t_stack	*stack_a;
	// t_stack	*stack_b;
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
