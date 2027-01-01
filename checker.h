/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker.h                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ouel-gom <ouel-gom@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/23 10:02:26 by ouel-gom          #+#    #+#             */
/*   Updated: 2026/12/30 12:26:06 by ouel-gom         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CHECKER_H
# define CHECKER_H

#include "push_swap.h"

typedef struct s_checker
{
    t_node  **stack_a;
    t_node  **stack_b;
}   t_checker;

void	push_b(t_node **stack_a, t_node **stack_b);
void	push_a(t_node **stack_a, t_node **stack_b);
int     read_instructions(t_node **stack_a, t_node **stack_b);

#endif

