#include "../push_swap.h"

void init_bench_op(t_bench *op)
{
    op->pa = 0;
    op->pb = 0;
    op->ra = 0;
    op->rb = 0;
    op->rr = 0;
    op->rra = 0;
    op->rrb = 0;
    op->rrr = 0;
    op->sa = 0;
    op->sb = 0;
    op->ss = 0;
}
void get_algo(char *algho, t_node **stack_a, t_node **stack_b,t_bench *op)
{
    init_bench_op(op);
    if(algho == NULL || algho[2] == 'a')
        adaptive(stack_a, stack_b,op);
    else if(algho[2] == 's')
        insertion_sort(stack_a,stack_b,op);
    else if(algho[2] == 'm')
        chunk_sort(stack_a,stack_b,op);
    else if(algho[2] == 'c')
        complex(stack_a,stack_b,op);
}