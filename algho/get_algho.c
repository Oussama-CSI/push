#include "../push_swap.h"

void get_algo(char *algho, t_node **stack_a, t_node **stack_b,t_bench *op)
{
     if(algho == NULL || algho[2] == 'a')
         adaptive(stack_a, stack_b,op);
     else if(algho[2] == 's')
         simple(stack_a,stack_b,op);
     else if(algho[2] == 'm')
         medium(stack_a,stack_b,op);
     else if(algho[2] == 'c')
         complex(stack_a,stack_b,op);
}