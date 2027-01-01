#include "../push_swap.h"

int lstsize(t_node *lst)
{
    int count = 0;
    while(lst){
        count++;
        lst = lst->next;
    }
    return count;
}
int get_max_bits(int size)
{
    int max_position = size - 1;
    int max_bits = 0;
    while(max_position != 0)
    {
        max_position = max_position >> 1;
        max_bits++;
    }
    return max_bits;
}
unsigned int  get_mask(int max_bits)
{
    unsigned int mask = 0b1;
    while((max_bits-1) > 0)
    {
        mask = mask * 2 + 0;
        max_bits--;
    }
    return mask;
}
int is_in_arr(int nbr, int *chunk, int lst_size)
{
    int i;

    i = 0;
    while(i < lst_size)
    {
        if(chunk[i] == nbr)
            return 1;
        i++;
    }
    return 0;
}
void fill_arr(int lst_size,t_node *stack_a, int *chunk)
{
    int i;
    int min;
   t_node *curr;

    i = 0;
    while(i < lst_size)
    {
        min = 2147483647;
        curr = stack_a;
        while(curr)
        {
            if(min > (curr)->data && !is_in_arr((curr)->data, chunk, i))
                min = (curr)->data;
            curr = curr->next;
        }
        chunk[i] = min;
        i++;
    }
}

