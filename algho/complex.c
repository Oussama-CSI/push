#include "../push_swap.h"

int find_position(int nbr_to_push, int *chunk, int lst_size)
{
    int i;

    i = 0;
    while (i < lst_size)
    {
        if (chunk[i] == nbr_to_push)
            return (i);
        i++;
    }
    return (-1);
}
void    assign_position(t_node *stack_a, int *chunk, int lst_size)
{
    t_node  *curr;

    curr = stack_a;
    while (curr)
    {
        curr->index = find_position(curr->data, chunk, lst_size);
        curr = curr->next;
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
int *arr;
int max_bits;

size = lstsize(*stack_a);
arr = malloc(size * sizeof(int));
max_bits = get_max_bits(size);
if(!arr)
    return ;
fill_chunk(size, *stack_a, arr);
assign_position(*stack_a, arr,size);
sort_stack_a(max_bits,stack_b,stack_a,op);
free(arr);
}

// while (current) 
// {
//     compar = stack
//     while (compar)
//     {
//         if (compar->data < current->data)
//             position++
//         compar = compar->next;
//     }
//     current->index = positon;
//     current = current->next;
// }

// int 
// while(index < i)
// {
//     if(arr[index] == stack_data) return 1;
//     index++;

// }
// return 0;
// void ft_sort(stack)
// {
//     arr = stack // 1 -9 2 3
//     int arr[lstsize];
//     int i = 0;
//     while (arr)
//     {
//         min = int_max;
//         while (stack)
//         {
//             if (min > stack->data && !in_arr(arr, i,stack->data))
//                 min = stack_data;


//         }
//         arr[i] = min 
//         i++;

//     }
// }



