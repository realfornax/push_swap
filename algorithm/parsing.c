/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oelfarsa <oelfarsa@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/12 08:51:54 by oelfarsa          #+#    #+#             */
/*   Updated: 2025/12/25 16:02:49 by oelfarsa         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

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

static int	check_overflow(const char *str)
{
	if (ft_atol(str) > INT_MAX || ft_atol(str) < INT_MIN)
		return (0);
	return (1);
}

int	check_duplicate(t_stack *stack)
{
	t_stack	*current;
	t_stack	*check;

	if (!stack)
		return (0);
	current = stack;
	while (current->next != stack)
	{
		check = current->next;
		while (check != stack)
		{
			if (current->content == check->content)
				return (1);
			check = check->next;
		}
		current = current->next;
	}
	return (0);
}

t_stack	*parsing(int ac, char **av)
{
	t_stack	*a;
	char	**array;
	int		i;
	size_t	j;

	a = NULL;
	i = 1;
	while (i < ac)
	{
		array = ft_split(av[i], ' ');
		j = 0;
		while (array[j])
		{
			if (!check_digit(array[j]) || !check_overflow(array[j]))
				return (free_array(array), free_stack(&a), NULL);
			add_stack(&a, create_node((int)ft_atol(array[j])));
			j++;
		}
		free_array(array);
		i++;
	}
	return (a);
}
