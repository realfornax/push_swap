/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oelfarsa <oelfarsa@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/08 12:22:43 by oelfarsa          #+#    #+#             */
/*   Updated: 2025/12/08 14:46:52 by oelfarsa         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static size_t	count_words(const char *str)
{
	size_t i;
	size_t counter;

	i = 0;
	counter = 0;
	while (str[i])
	{
		if (str[i] && str[i + 1] == ' ' && str[i + 1] != ' ')
			counter++;
		i++;
	}
	return (counter);
}

static char	*ft_substr(const char *str)
{
	
}

static char	**fill_array(const char *str)
{
	char	**array;
	char	*string;
	size_t	i;

	array = malloc(ft_strlen(str) + 1);
	if (!array)
		return (NULL);
	i = 0;
	while (str[i])
	{
		if (str[i] != ' ')
			string[i] = str[i];
		if (str[i] == ' ' && str[i + 1])
		{
			string[i] = '\0';
		}
		i++;
	}
}

char    **ft_split(const char *str)
{
    
}
