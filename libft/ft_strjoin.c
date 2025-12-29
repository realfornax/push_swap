/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oelfarsa <oelfarsa@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/29 16:39:38 by oelfarsa          #+#    #+#             */
/*   Updated: 2025/12/29 16:40:35 by oelfarsa         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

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
