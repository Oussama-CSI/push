#include "../push_swap.h"

t_node *ft_lstlast(t_node *lst)
{
    if (lst == NULL) return NULL;
    while(lst->next)
    lst = lst->next;
return lst;
}
t_node *rotate(t_node *lst)
{
    if(!lst || !lst->next) return lst;
    t_node *last = ft_lstlast(lst);
    t_node *next_node = lst->next;
    
    lst->prev = last;
    last->next = lst;
    lst->next = NULL;
    next_node->prev = NULL;
    return next_node;
}
void ra(t_node **stack_a, t_bench *op)
{
    *stack_a = rotate(*stack_a);
    op->ra++;
    print_string("ra\n");
}
void rb(t_node **stack_b, t_bench *op)
{
    *stack_b = rotate(*stack_b);
    op->ra++;
    print_string("rb\n");
}
<<<<<<< HEAD
void rr(t_node **stack_a, t_node **stack_b, t_bench *op)
=======
void rr(t_node *stack_a, t_node *stack_b, t_bench *op)
>>>>>>> 3c47a16e1a3eb37336725f7b6fbf6cfb57f4485b
{
    ra(stack_a, op);
    rb(stack_b, op);
    print_string("rr\n");
}