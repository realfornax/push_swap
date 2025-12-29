/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oelfarsa <oelfarsa@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/12 08:51:54 by oelfarsa          #+#    #+#             */
/*   Updated: 2025/12/29 15:03:07 by oelfarsa         ###   ########.fr       */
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

static int	check_overflow(const char *str)
{
	if (ft_atol(str) > INT_MAX || ft_atol(str) < INT_MIN)
		return (0);
	return (1);
}

// int	check_duplicate(t_stack *stack)
// {
// 	t_stack	*current;
// 	t_stack	*check;

// 	if (!stack)
// 		return (0);
// 	current = stack;
// 	while (current->next != stack)
// 	{
// 		check = current->next;
// 		while (check != stack)
// 		{
// 			if (current->content == check->content)
// 				return (1);
// 			check = check->next;
// 		}
// 		current = current->next;
// 	}
// 	return (0);
// }

int	check_duplicate(t_stack *stack, int content)
{
	t_stack	*current;

	if (!stack)
		return (0);
	current = stack;
	while (current->next != stack)
	{
		if (current->content == content)
				return (1);
		current = current->next;
	}
	return (0);
}

int	append_node(t_stack **a, char **array)
{
	t_stack	*node;
	long	content;
	int		i;

	i = 0;
	while (array[i])
	{
		if (!check_digit(array[i]) || !check_overflow(array[i]))
			return (0);
		content = ft_atol(array[i]);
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

// t_stack	*parsing(int ac, char **av)
// {
// 	t_stack	*a;
// 	char	**array;
// 	int		i;
// 	size_t	j;

// 	a = NULL;
// 	i = 1;
// 	while (i < ac)
// 	{
// 		array = ft_split(av[i], ' ');
// 		j = 0;
// 		while (array[j])
// 		{
// 			if (!check_digit(array[j]) || !check_overflow(array[j]))
// 				return (free_array(array), free_stack(&a), NULL);
// 			add_stack(&a, create_node((int)ft_atol(array[j])));
// 			j++;
// 		}
// 		free_array(array);
// 		i++;
// 	}
// 	return (a);
// }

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
			return (free_arr(array), free_stack(&a), NULL);
		if (!append_node(&a, array))
			return (free_arr(array), free_stack(&a), NULL);
		free_arr(array);
		i++;
	}
	return (a);
}
