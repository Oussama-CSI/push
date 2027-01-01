/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   simple_utils.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: faassila <faassila@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/30 11:39:47 by ouel-gom          #+#    #+#             */
/*   Updated: 2027/01/01 15:22:49 by faassila         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_node	*find_max(t_node *stack_b)
{
	t_node	*max;

	if (!stack_b)
		return (NULL);
	max = stack_b;
	while (stack_b)
	{
		if (stack_b->data > max->data)
			max = stack_b;
		stack_b = stack_b->next;
	}
	return (max);
}

static void	min_to_top(t_node **stack_a, t_bench *bench)
{
	t_node	*current;
	t_node	*min;
	int		position;
	int		i;

	current = *stack_a;
	min = current;
	position = 0;
	i = 0;
	while (current)
	{
		if (current->data < min->data)
		{
			min = current;
			position = i;
		}
		current = current->next;
		i++;
	}
	while (*stack_a != min && position <= i / 2)
		ra(stack_a, bench);
	while (*stack_a != min)
		rra(stack_a, bench);
}

static void	sort_three(t_node **stack_a, t_bench *bench)
{
	t_node	*third;
	
	if (!(*stack_a)->next)
		return ;
	if ((*stack_a)->data > (*stack_a)->next->data)
		sa(stack_a, bench);
	third = (*stack_a)->next->next;
	if (!third || third->data > (*stack_a)->next->data)
		return ;
	rra(stack_a, bench);
	if ((*stack_a)->data > (*stack_a)->next->data)
		sa(stack_a, bench);
}

/* for 5 numbers or less */
void	sort_small(t_node **stack_a, t_node **stack_b, t_bench *bench)
{
	while (lstsize(*stack_a) > 3)
	{
		min_to_top(stack_a, bench);
		pb(stack_a, stack_b, bench);
	}
	sort_three(stack_a, bench);
	while (*stack_b)
		pa(stack_a, stack_b, bench);
}
// simple
// med
// part parsing
// bonus
// sa rr

// complex
// part parsing
// bench
//  r  p
// adaptive

