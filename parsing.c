/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oelfarsa <oelfarsa@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/12 08:51:54 by oelfarsa          #+#    #+#             */
/*   Updated: 2025/12/19 12:37:51 by oelfarsa         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	free_array(char **array)
{
	size_t	i;

	i = 0;
	while (array[i])
	{
		free(array[i]);
		i++;
	}
	free(array);
}

static int	check_digit(const char *str)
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

static int check_overflow(const char *str)
{
	if (ft_atol(str) > INT_MAX
		|| ft_atol(str) < INT_MIN)
		return (0);
	return (1);
}

t_stack	*parsing(int ac, char **av)
{
	t_stack	*a;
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
				return (free_array(array), NULL);
			if (check_overflow(array[j]) == 0)
				return (free_array(array) ,NULL);
			add_stack(&a, create_node((int)ft_atol(array[j])));
			j++;
		}
		i++;
	}
	free_array(array);
	return (a);
}
