/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   simple.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ouel-gom <ouel-gom@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/31 10:04:41 by ouel-gom          #+#    #+#             */
/*   Updated: 2027/01/02 10:23:17 by ouel-gom         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

 #include "push_swap.h"

static t_node	*find_target(t_node *stack_b, int value)
{
	t_node	*current;
	t_node	*target;

	target = NULL;
	current = stack_b;
	while (current)
	{
		if (current->data < value &&
			(!target || current->data > target->data))
			target = current;
		current = current->next;
	}
	if (!target)
		target = find_max(stack_b);
	return (target);
}

static void	b_to_top(t_node **stack_b, t_node *target, t_bench *bench)
{
	if (stack_size_list(target) > stack_size_list(*stack_b) / 2)
	{
		while (*stack_b != target)
			rb(stack_b, bench);
	}
	while (*stack_b != target)
		rrb(stack_b, bench);
}

void	insertion_sort(t_node **stack_a, t_node **stack_b, t_bench *bench)
{
	if (!stack_a || !stack_b || is_sorted(*stack_a))
		return ;
	if (stack_size_list(*stack_a) <= 5)
	{
		sort_small(stack_a, stack_b, bench);
		return ;
	}
	while (*stack_a)
	{
		if (*stack_b)
			b_to_top(stack_b, find_target(*stack_b, (*stack_a)->data), bench);
		pb(stack_a, stack_b, bench);
	}
	while (*stack_b)
	{
		b_to_top(stack_b, find_max(*stack_b), bench);
		pa(stack_a, stack_b, bench);
	}
}
