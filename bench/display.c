#include "../push_swap.h"

static void operations(t_bench *op)
{
    write(2,"[bench] sa: ",11);
    printnbr(op->sa);
    write(2," sb: ",5);
    printnbr(op->sb);
    write(2," ss: ",5);
    printnbr(op->ss);
    write(2," pa: ",5);
    printnbr(op->pa);
    write(2," pb: ",5);
    printnbr(op->pb);
    write(2,"\n[bench] ra: ",12);
    printnbr(op->ra);
    write(2," rb: ",5);
    printnbr(op->rb);
    write(2," rr: ",5);
    printnbr(op->rr);
    write(2," rra: ",6);
    printnbr(op->rra);
    write(2," rra: ",6);
    printnbr(op->rrb);
    write(2," rrr: ",6);
    printnbr(op->rrr);
}
static int total_operations(t_bench *op)
{
    write(2,"[bench] total_ops: ",19);
    return op->pa + op->pb + op->ra + op->rb + op->rra + op->rrb + op->sa + op->sb;
}

void print_bench(double disorder, char *flag, t_bench *op, int size)
{
    print_disorder(disorder);
    strategy(flag,disorder,size);
    write(2,"\n",1);
    printnbr(total_operations(op));
    write(2,"\n",1);
    operations(op);
}