#include "../push_swap.h"

void adaptive(t_node **stack_a, t_node **stack_b, t_bench *op)
{
    double disorder = compute_disorder(*stack_a);
    if(disorder < 0.2)
        insertion_sort(stack_a, stack_b, op);
    else if(disorder >= 0.2 && disorder < 0.5)
        chunk_sort(stack_a, stack_b, op);
    else if(disorder >= 0.5)
        complex(stack_a,stack_b,op);
}