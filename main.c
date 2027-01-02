// is_sorted in main
//  size < 2 if size == 0 error med 
#include "push_swap.h"

int main(int ac, char **av)
{
    int size;
    double disorder;
    t_parse_flags flags;
    t_node *stack_a;
    t_node *stack_b;
    int *arr;
    t_bench op;
    flags.algho = NULL;
    flags.bench = 0;

    stack_a = NULL;
    stack_b = NULL;
    size = 0;

    arr = store_numbers(ac, av, &size, &flags);
    if(size == 0)
        print_errors();
    init_stack(&stack_a, size, arr);
    if(is_sorted(stack_a))
        return 0;
    disorder = compute_disorder(stack_a);
    if((!flags.algho || flags.algho[2] == 'a') && size <= 5)
    {
        get_algo("--simple",&stack_a,&stack_b,&op);
        insertion_sort(&stack_a,&stack_b,&op);
    }
    else
        get_algo(flags.algho,&stack_a,&stack_b,&op);
    if(flags.bench == 1)
        print_bench(disorder,flags.algho,&op,size);
    free(arr);
    return 1;
}
