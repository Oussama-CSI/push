/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   compute_disorder.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ouel-gom <ouel-gom@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/21 17:46:04 by ouel-gom          #+#    #+#             */
/*   Updated: 2026/12/22 11:26:02 by ouel-gom         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

double	compute_disorder(t_node *stack_a)
{
	int		total_pair;
	int		mistakes;
	t_node	*first;
	t_node	*second;

	total_pair = 0;
	mistakes = 0;
	first = stack_a;
	while (first)
	{
		second = first->next;
		while (second)
		{
			if (first->data > second->data)
				mistakes++;
			total_pair++;
			second = second->next;
		}
		first = first->next;
	}
	if (total_pair == 0)
		return (0.0);
	return ((double)mistakes / total_pair);
}

void	adaptive_sort(t_node **stack_a, t_node **stack_b,
		double disorder, t_bench *bench)
{
	if (disorder < 0.2)
		insertion_sort(stack_a, stack_b, bench);
	else if (disorder < 0.5)
		chunk_sort(stack_a, stack_b, bench);
	else
		radix_sort(stack_a, stack_b, bench);
}
