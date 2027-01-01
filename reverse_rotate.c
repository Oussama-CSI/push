/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   reverse_rotate.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ouel-gom <ouel-gom@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/22 11:43:00 by ouel-gom          #+#    #+#             */
/*   Updated: 2026/12/22 11:43:02 by ouel-gom         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_node	*reverse_rotate(t_node *head)
{
	t_node	*last;
	t_node	*second_last;

	if (!head || !head->next)
		return (head);
	last = head;
	while (last->next)
		last = last->next;
	second_last = last->prev;
	second_last->next = NULL;
	last->prev = NULL;
	last->next = head;
	head->prev = last;
	return (last);
}

void	rra(t_node **stack_a, t_bench *bench)
{
	if (!stack_a || !*stack_a)
		return ;
	*stack_a = reverse_rotate(*stack_a);
	if (bench)
		bench->rra++;
	write(1, "rra\n", 4);
}

void	rrb(t_node **stack_b, t_bench *bench)
{
	if (!stack_b || !*stack_b)
		return ;
	*stack_b = reverse_rotate(*stack_b);
	if (bench)
		bench->rrb++;
	write(1, "rrb\n", 4);
}

void	rrr(t_node **stack_a, t_node **stack_b, t_bench *bench)
{
	if (!stack_a || !stack_b || !*stack_a || !*stack_b)
		return ;
	*stack_a = reverse_rotate(*stack_a);
	*stack_b = reverse_rotate(*stack_b);
	if (bench)
		bench->rrr++;
	write(1, "rrr\n", 4);
}
