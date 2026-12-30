#include "../push_swap.h"

static long	ft_limit(int sign)
{
	if (sign == -1)
		return ((long)INT_MAX + 1);
	return (INT_MAX);
}

static int	ft_sing(char *str, int *j, int *i)
{
	int	sign;
	
	sign = 1;
	if (str[*i] == '-' || str[*i] == '+')
	{
		if (str[*i] == '-')
			sign = -1;
		(*j)++;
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

static long	ft_result(char *str, int *j,int *i)
{
	long	digit;
	long	result;

	result = 2147483649;
	if (str[*i] >= '0' && str[*i] <= '9')
	{
		result = 0;
		while (str[*i] >= '0' && str[*i] <= '9')
		{
			digit = str[*i] - '0';
			result = result * 10 + digit;
			(*j)++;
			(*i)++;
		}
	
		if (str[*i] != '\0' && !is_space(str[*i]))
			return (2147483649);
	}
	return (result);
}

long	atoi_ft(char *str, int *j)
{
	int		sign;
	long	limit;
	int 	i;

	i = 0;
	if (!str)
		return (2147483649);
	sign = ft_sing(str, j, &i);
	if (!str[i])
		return (2147483649);
	limit = ft_limit(sign);
	if (!ft_overflow(str + i, limit))
		return (2147483649);
	return ft_result(str, j, &i) * sign;
}

