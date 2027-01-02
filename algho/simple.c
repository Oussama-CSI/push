/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   simple.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ouel-gom <ouel-gom@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/31 10:04:41 by ouel-gom          #+#    #+#             */
<<<<<<< HEAD
/*   Updated: 2027/01/02 15:50:26 by faassila         ###   ########.fr       */
=======
/*   Updated: 2027/01/02 15:04:18 by ouel-gom         ###   ########.fr       */
>>>>>>> 3c47a16e1a3eb37336725f7b6fbf6cfb57f4485b
/*                                                                            */
/* ************************************************************************** */

 #include "../push_swap.h"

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
	if (lstsize(target) > lstsize(*stack_b) / 2)
	{
		while (*stack_b != target)
			rb(*stack_b, bench);
	}
	while (*stack_b != target)
		rrb(stack_b, bench);
}

void	insertion_sort(t_node **stack_a, t_node **stack_b, t_bench *bench)
{
	if (!stack_a || !stack_b || is_sorted(*stack_a))
		return ;
	if (lstsize(*stack_a) <= 5)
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
	b_to_top(stack_b, find_max(*stack_b), bench);
	while (*stack_b)
		pa(stack_a, stack_b, bench);
}
