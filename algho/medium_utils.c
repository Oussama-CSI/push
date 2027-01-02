/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   medium_utils.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: faassila <faassila@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/31 09:53:10 by ouel-gom          #+#    #+#             */
<<<<<<< HEAD
/*   Updated: 2027/01/02 15:13:47 by faassila         ###   ########.fr       */
=======
/*   Updated: 2027/01/02 14:47:33 by ouel-gom         ###   ########.fr       */
>>>>>>> 3c47a16e1a3eb37336725f7b6fbf6cfb57f4485b
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

int	is_sorted(t_node *stack)
{
	while (stack && stack->next)
	{
		if (stack->data > stack->next->data)
			return (0);
		stack = stack->next;
	}
	return (1);
}

int	count_smaller(t_node *stack, int value)
{
	int	count;

	count = 0;
	while (stack)
	{
		if (stack->data < value)
			count++;
		stack = stack->next;
	}
	return (count);
}

int	ft_sqrt(int n)
{
	int	i;

	i = 0;
	while ((i + 1) <= n / (i + 1))
		i++;
	return (i);
}