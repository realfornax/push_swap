/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oelfarsa <oelfarsa@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/05 12:28:09 by oelfarsa          #+#    #+#             */
/*   Updated: 2025/12/11 18:51:15 by oelfarsa         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include <stdio.h>

static void free_array(char **array)
{
	size_t i;

	i = 0;
	while(array[i])
	{
		free(array[i]);
		i++;
	}
	free(array);
}

static int check_digit(const char *str)
{
	size_t	i;

	i = 0;
	if (str[i] == '-' || str[i] == '+')
		i++;
	if (!str[i])
		return (0);
	while (str[i])
	{
		if (str[i] < '0' || str[i] > '9')
			return (0);
		i++;
	}
	return (1);
}

static int parsing(int ac, char *av[])
{
	char	**array;
	int		i;
	size_t	j;

	i = 1;
	while (i < ac)
	{
		array = ft_split(av[i], ' ');
		j = 0;
		while (array[j])
		{
			if (check_digit(array[j]) == 0)
				return (free_array(array), 0);
			ft_putstr(array[j]);
			j++;
		}
		free_array(array);
		i++;
	}
	return (1);
}

int	main(int ac, char *av[])
{
	int		i;

	i = 1;
	if (ac <= 1)
		exit(255);
	if (!parsing(ac, av))
	{
		ft_putstr("Error");
		exit(255);
	}
	return (0);
}
