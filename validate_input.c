/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   validate_input.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ouel-gom <ouel-gom@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/13 08:25:52 by ouel-gom          #+#    #+#             */
/*   Updated: 2026/12/30 14:49:52 by ouel-gom         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static long	ft_limit(int sign)
{
	if (sign == -1)
		return ((long)INT_MAX + 1);
	return (INT_MAX);
}

static int	ft_sing(char *str, int *i)
{
	int	sign;

	sign = 1;
	if (str[*i] == '-' || str[*i] == '+')
	{
		if (str[*i] == '-')
			sign = -1;
		(*i)++;
	}
	return (sign);
}

static int	ft_overflow(char *str, long limit)
{
	int		i;
	long	digit;
	long	result;

	i = 0;
	result = 0;
	while (str[i] >= '0' && str[i] <= '9')
	{
		digit = str[i] - '0';
		if (result > (limit - digit) / 10)
			return (0);
		result = result * 10 + digit; // result * 10 + digit > limit  /// result * 10 > limit - digit //  result > (limit - digit ) / 10
		i++;
	}
	return (1);
}

static long	ft_result(char *str, int i)
{
	long	digit;
	long	result;

	result = 0;
	while (str[i] >= '0' && str[i] <= '9')
	{
		digit = str[i] - '0';
		result = result * 10 + digit;
		i++;
	}
	return (result);
}

int	atoi_ft(char *str, int *number)
{
	int		i;
	int		sign;
	long	result;
	long	limit;

	if (!str || !number)
		return (0);
	i = 0;
	sign = ft_sing(str, &i);
	if (!str[i])
		return (0);
	limit = ft_limit(sign);
	if (!ft_overflow(str + i, limit))
		return (0);
	result = ft_result(str, i);
	*number = (int)(result * sign);
	return (1);
}
