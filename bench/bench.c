#include "../push_swap.h"

void	printnbr(int dis)
{
	char	arr[40];
	int		i;

	i = 0;
    if(dis == 0)
    {
        write(2,"0",1);
        return;
    }
	while (dis > 0)
	{
		arr[i] = (dis % 10) + '0';
		dis /= 10;
		i++;
	}
	while (i > 0)
	{
        write(2, &arr[i - 1], 1);
		i--;
	}
}
void print_disorder(double disorder)
{
    int dis = disorder * 10000;
    printnbr(dis/100);
    write(2,".",1);
    if(dis%100 < 10)
        write(2,"0",1);
    printnbr(dis%100);
    write(2,"%",1);
}
void strategy(char *flag, double disorder)
{
    write(2,"\n[bench] strategy: ",19);
    if(!flag || flag[2] == 'a')
    {
        if(disorder < 0.2)
            write(2,"Adaptive / O(n²)",17);
        else if(disorder >= 0.2 && disorder < 0.5)
            write(2,"Adaptive / O(n√n)",19);
        else if(disorder >= 0.5)
            write(2,"Adaptive / O(n log n)",21);
    }
    else if(flag[2] == 's')
        write(2,"Simple / O(n²)",14);
    else if(flag[2] == 'c')
        write(2,"Complex / O(n log n)",20);
    else if(flag[2] == 'm')
        write(2,"Medium / O(n√n)",17);
    
}
void operations(t_bench *op)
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
}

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
void operations(t_bench *op)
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
// void total_operations(t_bench *op)
// {
//     write(2,"[bench] total_ops: ",19);
//     printnbr(op->total_oprations;
// }
