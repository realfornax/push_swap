/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_utils_bonus.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oelfarsa <oelfarsa@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/11 10:19:11 by oelfarsa          #+#    #+#             */
/*   Updated: 2026/01/13 11:12:33 by oelfarsa         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../checker_bonus.h"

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

void	ft_putstr(const char *str)
{
	size_t	i;

	if (!str)
		return ;
	i = 0;
	while (str[i])
	{
		write(1, &str[i], 1);
		i++;
	}
	write(1, "\n", 1);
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

int	ft_strcmp(const char *str1, const char *str2)
{
	size_t	i;

	if (!str1 || !str2)
		return (0);
	i = 0;
	while (str1[i] || str2[i])
	{
		if (str1[i] != str2[i])
			return (str1[i] - str2[i]);
		i++;
	}
	return (0);
}
