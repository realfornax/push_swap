/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_utils.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oelfarsa <oelfarsa@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/30 10:07:07 by oelfarsa          #+#    #+#             */
/*   Updated: 2025/12/30 10:09:06 by oelfarsa         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

size_t	ft_linelen(const char *str)
{
	size_t	i;

	if (!str)
		return (0);
	i = 0;
	while (str[i] && str[i] != '\n')
		i++;
	return (i);
}

int	ft_strchr(const char *str, int c)
{
	int	i;

	if (!str)
		return (0);
	i = 0;
	while (str[i])
	{
		if (str[i] == c)
			return (1);
		i++;
	}
	return (0);
}

char	*ft_strjoin(const char *str1, const char *str2)
{
	size_t	l;
	char	*start;
	char	*alloc;

	if (!str1 && !str2)
		return (NULL);
	if (!str1)
		return (ft_strdup(str2));
	if (!str2)
		return (ft_strdup(str1));
	l = ft_strlen(str1) + ft_strlen(str2);
	alloc = malloc(sizeof(char) * l + 1);
	if (!alloc)
		return (NULL);
	start = alloc;
	while (*str1)
		*alloc++ = *str1++;
	while (*str2)
		*alloc++ = *str2++;
	*alloc = '\0';
	return (start);
}
