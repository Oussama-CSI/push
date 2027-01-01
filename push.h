 /* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ouel-gom <ouel-gom@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/22 11:22:08 by ouel-gom          #+#    #+#             */
/*   Updated: 2026/12/30 11:20:00 by ouel-gom         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stddef.h>
# include <stdlib.h>
# include <stdio.h>
# include <limits.h>
# include <unistd.h>

typedef struct s_node
{
	struct s_node	*prev;
	int				data;
	int				index;
	int				chunk_index;
	struct s_node	*next;
}	t_node;

typedef struct s_bench
{
	int	sa;
	int	sb;
	int	ss;
	int	pa;
	int	pb;
	int	ra;
	int	rb;
	int	rr;
	int	rra;
	int	rrb;
	int	rrr;
}	t_bench;

typedef struct s_chunk
{
	int		start;
	int		end;
	int		index;
	int		size;
	t_bench	*bench;
}	t_chunk;

typedef struct s_radix
{
	int		bit;
	int		size;
	t_bench	*bench;
}	t_radix;

/* Stack functions */
t_node	*stack_init_list(int data);
t_node	*add_front_list(t_node *head, int data);
t_node	*add_back_list(t_node *head, int data);
int		stack_size_list(t_node *stack);
void	stack_free_list(t_node *head);

/* Operation functions */
t_node	*swap(t_node *head);
void	sa(t_node **stack_a, t_bench *bench);
void	sb(t_node **stack_b, t_bench *bench);
void	ss(t_node **stack_a, t_node **stack_b, t_bench *bench);
void	pa(t_node **stack_a, t_node **stack_b, t_bench *bench);
void	pb(t_node **stack_a, t_node **stack_b, t_bench *bench);
t_node	*rotate(t_node *head);
void	ra(t_node **stack_a, t_bench *bench);
void	rb(t_node **stack_b, t_bench *bench);
void	rr(t_node **stack_a, t_node **stack_b, t_bench *bench);
t_node	*reverse_rotate(t_node *head);
void	rra(t_node **stack_a, t_bench *bench);
void	rrb(t_node **stack_b, t_bench *bench);
void	rrr(t_node **stack_a, t_node **stack_b, t_bench *bench);

/* Parsing functions */
int		atoi_ft(char *str, int *number);
int		parse_args(int ac, char **av, t_node **stack);
int		parse_numbers(char *str, int *number);
char	*substr_ft(const char *s, unsigned int start, size_t len);
int		strcmp_ft(char *str1, char *str2);
int		pro_arg(char *str, t_node **stack);
char	**free_tab(char **tab, size_t n);
char	**split_result(char *str);
int		flags_validation(int ac, char **av);
int		is_valid_flag(char *arg);
int		check_duplicate(t_node *stack, int number);

/* Simple algorithm */
t_node	*find_max(t_node *stack_b);
void	sort_small(t_node **stack_a, t_node **stack_b, t_bench *bench);
void	insertion_sort(t_node **stack_a, t_node **stack_b, t_bench *bench);

/* Medium algorithm */
void	chunk_sort(t_node **stack_a, t_node **stack_b, t_bench *bench);
int		is_sorted(t_node *stack);
int		count_smaller(t_node *stack, int value);
int		ft_sqrt(int n);

/* Complex algorithm */
void	radix_sort(t_node **stack_a, t_node **stack_b, t_bench *bench);

/* Adaptive algorithm */
void	adaptive_sort(t_node **stack_a, t_node **stack_b,
			double disorder, t_bench *bench);
double	compute_disorder(t_node *stack_a);
/* Algorithm selection */
char	*selecte_flag(int ac, char **av);
char	*select_strategy(char *flag, double disorder);
char	*get_complexity(char *strategy);
void	get_algorithm(char *strategy, t_node **stack_a,
			t_node **stack_b, t_bench *bench);

/* Benchmark functions */
int		is_bench_enabled(int ac, char **av);
void	init_bench(t_bench *bench);
void	print_benchmark(double disorder, char *strategy,
			char *complexity, t_bench *bench);

/* Utility functions */
void	*ft_memset(void *ptr, int c, size_t n);
void	ft_putstr_fd(char *s, int fd);
void	ft_putnbr_fd(int n, int fd);

#endif