/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oelfarsa@student.1337.ma <oelfarsa>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/12 08:51:54 by oelfarsa          #+#    #+#             */
/*   Updated: 2025/12/16 23:36:42 by oelfarsa@st      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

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

int parsing(int ac, char *av[])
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
			if ((ft_atol(array[j]) > INT_MAX) 
				|| (ft_atol(array[j]) < INT_MIN))
				return (free_array(array), 0);
			ft_putstr(array[j]);
			j++;
		}
		free_array(array);
		i++;
	}
	return (1);
}
