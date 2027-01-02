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
    write(2,"[bench] disorder: ",18);
    int dis = disorder * 10000;
    printnbr(dis/100);
    write(2,".",1);
    if(dis % 100 < 10)
        write(2,"0",1);
    printnbr(dis % 100);
    write(2,"%",2);
}
void strategy(char *flag, double disorder,int size)
{
    write(2,"\n[bench] strategy: ",19);
    if(!flag || flag[2] == 'a')
    {
        if(size <= 5)
            write(2,"Adaptive / O(n²)",17);
        else
        {
        if(disorder < 0.2)
            write(2,"Adaptive / O(n²)",17);
        else if(disorder >= 0.2 && disorder < 0.5)
            write(2,"Adaptive / O(n√n)",19);
        else if(disorder >= 0.5)
            write(2,"Adaptive / O(n log n)",21);
        }
    }
    else if(flag[2] == 's')
        write(2,"Simple / O(n²)",15);
    else if(flag[2] == 'c')
        write(2,"Complex / O(n log n)",20);
    else if(flag[2] == 'm')
        write(2,"Medium / O(n√n)",17);
    
}
