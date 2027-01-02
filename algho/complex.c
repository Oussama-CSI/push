#include "../push_swap.h"

void assign_position(t_node *stack_a)
{
    t_node *hold_stack_a = stack_a;
    t_node *temp;
    int fix;
    int position;
    while(stack_a)
    {
        position = 0;
        fix = stack_a->data;
        temp = hold_stack_a;
        while(temp)
        {
            if(fix > temp->data)
                position++;
            temp = temp->next;
        }
        stack_a->index = position;
        stack_a = stack_a->next;
    }
}
void push_to_a(t_node **stack_b, t_node **stack_a, int *i, int *count, t_bench *op)
{
    int a_size;
    int j;
    int mask;

    a_size = lstsize(*stack_a);
    j = 0;
    mask = get_mask((*i)+1);
    while(j < a_size)
    {
        if(((*stack_a)->index & mask) == 0)
        {
            push(stack_a,stack_b);
            print_string("pb\n");
            op->pb++;
            (*count)++;
        }
        else
        {
            *stack_a = rotate(*stack_a);
            print_string("ra\n");
            op->ra++;
        }
        j++;
    }
}
void sort_stack_a(int max_bits,t_node **stack_b, t_node **stack_a, t_bench *op)
{
    int i;
    i = 0;
    int count;
    while(i < max_bits)
    {
        count = 0;
        push_to_a(stack_b, stack_a, &i, &count,op);
        while(count > 0)
        {
            push(stack_b,stack_a);
            print_string("pa\n");
            op->pa++;
            count--;
        }
        i++;
    }
}

void complex(t_node **stack_a, t_node **stack_b, t_bench *op)
{
int size;
int max_bits;

size = lstsize(*stack_a);
max_bits = get_max_bits(size);
assign_position(*stack_a);
sort_stack_a(max_bits,stack_b,stack_a,op);
}
