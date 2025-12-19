/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oelfarsa <oelfarsa@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/19 09:37:59 by oelfarsa          #+#    #+#             */
/*   Updated: 2025/12/19 09:40:12 by oelfarsa         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strdup(const char *str)
{
	size_t	i;
	size_t	l;
	char	*dub;

	if (!str)
		return (NULL);
	l = ft_strlen(str);
	dub = malloc(sizeof(char) * (l + 1));
	if (!dub)
		return (NULL);
	i = 0;
	while (i < l)
	{
		dub[i] = str[i];
		i++;
	}
	dub[l] = '\0';
	return (dub);
}
