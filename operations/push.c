#include "../push_swap.h"

void ft_lstadd_front(t_node **lst, t_node *new)
{
    if(!new  || !lst) return;
    if(*lst == NULL)
    {
        new->prev = NULL;
        new->next = NULL;
        *lst = new; 
        return;
    }
    new->prev = NULL;
    new->next = *lst;
    (*lst)->prev = new;
    *lst = new; 
}
void push(t_node **push_from, t_node **push_in)
{
    if (!push_from || !push_in || !*push_from)
        return;
    t_node *lst_push = *push_from;
    t_node *next_node = (*push_from)->next;
    if(next_node != NULL)
        next_node->prev = NULL;
    *push_from = next_node;
    ft_lstadd_front(push_in, lst_push);
}
void pa(t_node **stack_a, t_node **stack_b, t_bench *op)
{
    push(stack_b, stack_a);
    op->pa++;
    print_string("pa\n");
}
void pb(t_node **stack_a, t_node **stack_b, t_bench *op)
{
    push(stack_a, stack_b);
    op->pb++;
    print_string("pb\n");
}