#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stdlib.h>
# include <unistd.h>
# include <stdio.h>
# include <limits.h>


typedef struct s_node
{
	struct s_node	*prev;
	int				data;
	int				index;
	struct s_node	*next;
}	t_node;

typedef struct st_flags
{
	char	*algho;
	int		bench;
}	t_parse_flags;

typedef struct st_store_numbers
{
	int	*arr;
	int	fill;
}	t_store_nbrs;

typedef struct st_count_args
{
	int	count_args;
	int	count_arg;
	int	count_bench;
	int	count_dup_flags;
}	t_count_args;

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
/* Parsing */
int		is_space(char c);
void	skip_spaces(int *j, char *av);
int		ft_strncmp(const char *s1, const char *s2, size_t n);
size_t	ft_strlen(const char *s);
long	atoi_ft(char *str, int *j);
void	print_errors(void);
int		count_validate_args(int ac, char *av[]);
int		*store_numbers(int ac, char *av[], int *size,
			t_parse_flags *flags);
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
void complex(t_node **stack_a, t_node **stack_b, t_bench *op);
<<<<<<< HEAD
int get_max_bits(int size);
unsigned int  get_mask(int max_bits);
=======
unsigned int  get_mask(int max_bits);
int get_max_bits(int size);
>>>>>>> 3c47a16e1a3eb37336725f7b6fbf6cfb57f4485b

/* About stack */
double	compute_disorder(t_node *stack_a);
void adaptive(t_node **stack_a, t_node **stack_b, t_bench *op);
void init_stack(t_node **stack_a, int size, int *arr);
void get_algo(char *algho, t_node **stack_a, t_node **stack_b,t_bench *op);
void print_string(char *s);
t_node *ft_lstlast(t_node *lst);
void ft_lstadd_front(t_node **lst, t_node *new);
int lstsize(t_node *lst);

/*Operations*/
void push(t_node **push_from, t_node **push_in);
void pa(t_node **stack_a, t_node **stack_b, t_bench *op);
void pb(t_node **stack_a, t_node **stack_b, t_bench *op);

t_node *reverse_rotate(t_node *lst);
void	rra(t_node **stack_a, t_bench *bench);
void	rrb(t_node **stack_b, t_bench *bench);
void	rrr(t_node **stack_a, t_node **stack_b, t_bench *bench);
t_node *rotate(t_node *lst);
<<<<<<< HEAD
void ra(t_node **stack_a, t_bench *op);
void rb(t_node **stack_b, t_bench *op);
void rr(t_node **stack_a, t_node **stack_b, t_bench *op);
=======
void ra(t_node *stack_a, t_bench *op);
void rb(t_node *stack_b, t_bench *op);
void rr(t_node *stack_a, t_node *stack_b, t_bench *op);
>>>>>>> 3c47a16e1a3eb37336725f7b6fbf6cfb57f4485b
t_node *swap(t_node *lst);
void	sa(t_node **stack_a, t_bench *bench);
void	sb(t_node **stack_b, t_bench *bench);
void	ss(t_node **stack_a, t_node **stack_b, t_bench *bench);
/* Bench */
void print_disorder(double disorder);
void	printnbr(int dis);
void strategy(char *flag, double disorder, int size);
void print_bench(double disorder, char *flag, t_bench *op, int size);


#endif