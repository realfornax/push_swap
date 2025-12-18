/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oelfarsa <oelfarsa@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/05 12:28:09 by oelfarsa          #+#    #+#             */
/*   Updated: 2025/12/17 09:47:06 by oelfarsa         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	main(int ac, char *av[])
{
	int	i;

	i = 1;
	if (ac <= 1)
	{
		ft_putstr("Error");
		exit(EXIT_FAILURE);
	}
	if (!parsing(ac, av))
	{
		ft_putstr("Error");
		exit(EXIT_FAILURE);
	}
	return (0);
}
