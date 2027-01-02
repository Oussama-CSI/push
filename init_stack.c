#include "push_swap.h"

static void ft_lstadd_back(t_node **lst, t_node *new)
{
    if(!new || !lst) return;
    if(*lst == NULL)
    {
        new->prev = NULL;
        new->next = NULL;
        *lst = new; 
        return;
    }
    t_node *h = *lst;
    while(h->next)
    h = h->next;
h->next = new;
new->prev = h;
new->next = NULL;
}
static t_node *ft_lstnew(int content)
{
    t_node *new_node = malloc(sizeof(t_node));
    if(!new_node) return NULL;
    new_node->data = content;
    new_node->prev = NULL;
    new_node->next = NULL;
    return new_node;
}
void ft_lstclear(t_node **lst){
    t_node *curr;
    t_node *temp;

    if (!lst || !*lst)
        return;
    curr = *lst;
    while(curr)
    {
        temp = curr->next;
        free(curr);
        curr = temp;
    }
    *lst = NULL;
}

void init_stack(t_node **stack_a, int size, int *arr)
{
    int i;
    t_node *new_node;

    i = 0;
    while(i < size)
    {
        new_node = ft_lstnew(arr[i]);
        if(!new_node)
        {
            ft_lstclear(stack_a);
            print_errors();
        }
        ft_lstadd_back(stack_a, new_node);
        i++;
    }
}