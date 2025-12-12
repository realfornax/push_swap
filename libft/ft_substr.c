/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_substr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oelfarsa <oelfarsa@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/12 14:42:37 by oelfarsa          #+#    #+#             */
/*   Updated: 2025/12/12 14:43:02 by oelfarsa         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_substr(const char *str, size_t start, size_t l)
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