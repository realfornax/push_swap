/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_utils.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oelfarsa <oelfarsa@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/11 10:12:23 by oelfarsa          #+#    #+#             */
/*   Updated: 2026/01/14 15:57:50 by oelfarsa         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static int	check(long result, int digit, int sign, int *flag)
{
	if (sign == 1 && result > (INT_MAX - digit) / 10)
	{
		*flag = 1;
		return (0);
	}
	if (sign == -1 && result > ((long)INT_MAX + 1 - digit) / 10)
	{
		*flag = 1;
		return (0);
	}
	*flag = 0;
	return (1);
}

long	ft_atol(const char *str, int *flag)
{
	size_t	i;
	int		sign;
	int		digit;
	long	result;

	i = 0;
	result = 0;
	sign = 1;
	while ((str[i] >= 9 && str[i] <= 13) || (str[i] == 32))
		i++;
	if (str[i] == '-' || str[i] == '+')
	{
		if (str[i] == '-')
			sign *= -1;
		i++;
	}
	while (str[i] >= '0' && str[i] <= '9')
	{
		digit = str[i] - '0';
		if (check(result, digit, sign, flag) != 1)
			return (check(result, digit, sign, flag));
		result = (result * 10) + digit;
		i++;
	}
	return (result * sign);
}

size_t	ft_strlen(const char *str)
{
	size_t	i;

	if (!str)
		return (0);
	i = 0;
	while (str[i])
		i++;
	return (i);
}

char	*ft_strdup(const char *s1)
{
	size_t	i;
	size_t	l;
	char	*dup;

	l = ft_strlen(s1);
	dup = malloc(sizeof(char) * (l + 1));
	if (!dup)
		return (NULL);
	i = 0;
	while (i < l)
	{
		dup[i] = s1[i];
		i++;
	}
	dup[l] = '\0';
	return (dup);
}

char	*ft_substr(const char *str, size_t start, size_t l)
{
	size_t	i;
	char	*sub;

	if (!str)
		return (NULL);
	if (start >= ft_strlen(str))
		return (ft_strdup(""));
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
