/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   compute_disorder.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ouel-gom <ouel-gom@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/21 17:46:04 by ouel-gom          #+#    #+#             */
/*   Updated: 2027/01/02 14:46:17 by ouel-gom         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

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
