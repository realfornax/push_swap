/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oelfarsa <oelfarsa@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/11 09:49:42 by oelfarsa          #+#    #+#             */
/*   Updated: 2025/12/11 11:39:40 by oelfarsa         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	check_overflow(int result, int digit, int sign)
{
	if ((sign == 1 && result > (INT_MAX - digit) / 10) 
	    || (sign == -1 && -result < (INT_MIN + digit) / 10))
		return (1);
	return (0);
}

long	ft_atoi(const char *str)
{
	size_t	i;
	int		digit;
	int		sign;
	int		result;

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
		if (check_overflow(result, digit, sign))
			return ((long)1 << 32);
		result = (result * 10) + digit;
		i++;
	}
	return ((long)result * sign);
}
