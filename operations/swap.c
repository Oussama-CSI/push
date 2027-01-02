/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ouel-gom <ouel-gom@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/22 12:39:04 by ouel-gom          #+#    #+#             */
<<<<<<< HEAD
/*   Updated: 2027/01/02 15:15:40 by faassila         ###   ########.fr       */
=======
/*   Updated: 2027/01/02 15:05:50 by ouel-gom         ###   ########.fr       */
>>>>>>> 3c47a16e1a3eb37336725f7b6fbf6cfb57f4485b
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

t_node	*swap(t_node *head)
{
	t_node	*first;
	t_node	*second;
	t_node	*third;

	if (!head || !head->next)
		return (head);
	first = head;
	second = first->next;
	third = second->next;
	second->prev = NULL;
	second->next = first;
	first->prev = second;
	first->next = third;
	if (third)
		third->prev = first;
	return (second);
}

void	sa(t_node **stack_a, t_bench *bench)
{
	if (!stack_a || !*stack_a || !(*stack_a)->next)
		return ;
	*stack_a = swap(*stack_a);
	bench->sa++;
	write(1, "sa\n", 3);
}

void	sb(t_node **stack_b, t_bench *bench)
{
	if (!stack_b || !*stack_b || !(*stack_b)->next)
		return ;
	*stack_b = swap(*stack_b);
	bench->sb++;
	write(1, "sb\n", 3);
}

void	ss(t_node **stack_a, t_node **stack_b, t_bench *bench)
{
	if (!stack_a || !stack_b || !*stack_a || !*stack_b)
		return ;
	if (!(*stack_a)->next && !(*stack_b)->next)
		return ;
	if ((*stack_a)->next)
		*stack_a = swap(*stack_a);
	if ((*stack_b)->next)
		*stack_b = swap(*stack_b);
	bench->ss++;
	write(1, "ss\n", 3);
}
