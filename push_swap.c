/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oelfarsa <oelfarsa@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/05 12:28:09 by oelfarsa          #+#    #+#             */
/*   Updated: 2025/12/11 11:45:36 by oelfarsa         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include <stdio.h>

int	main(int ac, char *av[])
{
	char	**array;
	int		i;

	i = 1;
	if (ac <= 1)
		exit(255);
	while (i < ac)
	{
		array = ft_split(av[i], ' ');
		int j = 0;
		while (array[j])
		{
			if ((long)ft_atoi(array[j]) == 4294967296)
				return (ft_putstr("Error"), 0);
			ft_putstr(array[j]);
			free(array[j]);
			j++;
		}
		i++;
	}
	free(array);
	return (0);
}
