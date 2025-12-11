/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oelfarsa <oelfarsa@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/08 12:22:43 by oelfarsa          #+#    #+#             */
/*   Updated: 2025/12/10 17:38:09 by oelfarsa         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static size_t	count_words(const char *str, char c)
{
	size_t i;
	size_t counter;

	i = 0;
	counter = 0;
	while (str[i])
	{
		if (str[i] != c)
		{
			if (str[i + 1] == c || !str[i + 1])
				counter++;
		}
		i++;
	}
	return (counter);
}

static void	free_array(char **alloc)
{
	size_t	i;
	
	i = 0;
	while (alloc[i])
	{
		free(alloc[i]);
		i++;
	}
	free(alloc);
}

static char	*ft_substr(const char *str, size_t start, size_t l)
{
	size_t	i;
	char	*sub;

	if (!str)
		return (NULL);
	if (start >= ft_strlen(str))
		return (malloc(0));
	if (l > ft_strlen(str) - start)
		l = ft_strlen(str) - start;
	sub = malloc(l + 1);
	if (!sub)
		return (NULL);
	i = 0;
	while (str[i] && i < l)
	{
		sub[i] = str[start + i];
		i++;
	}
	sub[i] = '\0';
	return (sub);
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
			return (free_array(array), NULL);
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
		return (free_array(alloc), NULL);
	return (alloc);
}
