/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   medium.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ouel-gom <ouel-gom@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/31 09:52:45 by ouel-gom          #+#    #+#             */
<<<<<<< HEAD
/*   Updated: 2027/01/02 15:41:38 by faassila         ###   ########.fr       */
=======
/*   Updated: 2027/01/02 15:04:04 by ouel-gom         ###   ########.fr       */
>>>>>>> 3c47a16e1a3eb37336725f7b6fbf6cfb57f4485b
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static void	push_chunks(t_node **stack_a, t_node **stack_b, t_bench *bench)
{
	int	range;
	int	pushed;
	int	rank;

	range = ft_sqrt(lstsize(*stack_a)) * 3 / 2;
	pushed = 0;
	while (*stack_a)
	{
		rank = count_smaller(*stack_a, (*stack_a)->data)
			+ count_smaller(*stack_b, (*stack_a)->data);
		if (rank < pushed + range)
		{
			pb(stack_a, stack_b, bench);
			if (rank < pushed && (*stack_b)->next)
				rb(*stack_b, bench);
			pushed++;
		}
		else
			ra(*stack_a, bench);
	}
}

static void	push_back(t_node **stack_a, t_node **stack_b, t_bench *bench)
{
	t_node	*max;
	int		half;

	while (*stack_b)
	{
		max = find_max(*stack_b);
		half = lstsize(*stack_b) / 2;
		if (lstsize(max) > half)
		{
			while (*stack_b != max)
				rb(*stack_b, bench);
		}
		while (*stack_b != max)
			rrb(stack_b, bench);
		pa(stack_a, stack_b, bench);
	}
}

void	chunk_sort(t_node **stack_a, t_node **stack_b, t_bench *bench)
{
	if (!stack_a || !stack_b || is_sorted(*stack_a))
		return ;
	if (lstsize(*stack_a) <= 5)
		sort_small(stack_a, stack_b, bench);
	else
	{
		push_chunks(stack_a, stack_b, bench);
		push_back(stack_a, stack_b, bench);
	}
}
