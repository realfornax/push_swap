/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_parsing.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oelfarsa <oelfarsa@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/12 08:51:54 by oelfarsa          #+#    #+#             */
/*   Updated: 2026/01/15 14:35:25 by oelfarsa         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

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

static int	check_overflow(const char *str, long *content)
{
	int	flag;

	*content = ft_atol(str, &flag);
	if (flag)
		return (0);
	return (1);
}

static int	check_duplicate(t_stack *stack, int content)
{
	t_stack	*current;

	if (!stack)
		return (0);
	current = stack;
	while (current)
	{
		if (current->content == content)
			return (1);
		current = current->next;
	}
	return (0);
}

static int	append_node(t_stack **a, char **array)
{
	t_stack	*node;
	long	content;
	int		i;

	i = 0;
	if (!array[i])
		return (0);
	while (array[i])
	{
		if (!check_digit(array[i]) || !check_overflow(array[i], &content))
			return (0);
		if (check_duplicate(*a, (int)content))
			return (0);
		node = create_node((int)content);
		if (!node)
			return (0);
		add_stack(a, node);
		i++;
	}
	return (1);
}

t_stack	*parsing(int ac, char **av)
{
	char	**array;
	t_stack	*a;
	int		i;

	a = NULL;
	i = 1;
	while (i < ac)
	{
		array = ft_split(av[i], ' ');
		if (!array)
		{
			free_stack(&a);
			return (NULL);
		}
		if (!append_node(&a, array))
		{
			free_array(array);
			free_stack(&a);
			return (NULL);
		}
		free_array(array);
		i++;
	}
	return (a);
}
