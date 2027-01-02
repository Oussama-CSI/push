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
void print_string(char *s)
{
    int i = 0;
    while(s[i])
    {
        write(1,&s[i],1);
        i++;
    }
}

