/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oelfarsa <oelfarsa@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/11 10:12:07 by oelfarsa          #+#    #+#             */
/*   Updated: 2026/01/14 15:56:59 by oelfarsa         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static size_t	count_words(const char *str, char c)
{
	size_t	i;
	size_t	counter;

	i = 0;
	counter = 0;
	while (str[i])
	{
		if ((str[i] != c)
			&& (str[i + 1] == c || !str[i + 1]))
			counter++;
		i++;
	}
	return (counter);
}

static char	**fill_array(char **array, const char *str, char c)
{
	size_t	start;
	size_t	i;
	size_t	j;

	i = 0;
	j = 0;
	while (str[i])
	{
		while (str[i] && str[i] == c)
			i++;
		if (!str[i])
			break ;
		start = i;
		while (str[i] && str[i] != c)
			i++;
		array[j] = ft_substr(str, start, i - start);
		if (!array[j])
		{
			free_array(array);
			return (NULL);
		}
		j++;
	}
	array[j] = NULL;
	return (array);
}

char	**ft_split(const char *str, char c)
{
	char	**alloc;

	if (!str)
		return (NULL);
	alloc = malloc(sizeof(char *) * (count_words(str, c) + 1));
	if (!alloc)
		return (NULL);
	alloc = fill_array(alloc, str, c);
	if (!alloc)
	{
		free_array(alloc);
		return (NULL);
	}
	return (alloc);
}
