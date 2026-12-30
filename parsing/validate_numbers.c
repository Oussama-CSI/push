#include "../push_swap.h"

void fill_arr_strs(char	**arr_strings)
{
    arr_strings[0] = "--simple";
    arr_strings[1] = "--medium";
    arr_strings[2] = "--complex";
    arr_strings[3] = "--adaptive";
    arr_strings[4] = "--bench";
}
static char	*check_flags(char *av, int *j, int *count_dup_flags,
		int *count_bench)
{
	char	*arr_strings[5];
	int		i;
	int		len;

    fill_arr_strs(arr_strings);
	i = 0;
	len = 0;
	while (i < 5)
	{
		len = ft_strlen(arr_strings[i]);
		if (ft_strncmp(arr_strings[i], av, len) == 0)
		{
			if (av[len] == '\0' || is_space(av[len]))
			{
				if (av[2] == 'b')
					(*count_bench)++;
				else
					(*count_dup_flags)++;
				*j += len;
				return (av);
			}
		}
		i++;
	}
	return (NULL);
}
void check_atoi(long *check, char *str, int *j)
{
    *check = atoi_ft(str, j);
    if (*check < -2147483648 || *check > 2147483647)
        print_errors();
}
static int	count_numbers_in_arg(char *av, int *j, int *count_bench,
		int *count_dup_flags)
{
	int		count;
	char	*method;
	long	check;

	count = 0;
	while (av[*j])
	{
		skip_spaces(j, av);
		if (av[*j])
		{
			method = check_flags(&av[*j], j, count_dup_flags, count_bench);
			if (method != NULL)
			{
				if (*count_bench > 1 || *count_dup_flags > 1)
					print_errors();
			}
			else
			{
                check_atoi(&check, &av[*j], j);
                count++;
			}
		}
		skip_spaces(j, av);
	}
	return (count);
}

int	count_validate_args(int ac, char *av[])
{
	t_count_args count;
    int     i;
    int     j;

	count.count_args = 0;
	count.count_dup_flags = 0;
	count.count_bench = 0;
	i = 1;
	while (i < ac)
	{
		j = 0;
		count.count_arg = count_numbers_in_arg(av[i], &j, &count.count_bench,
				&count.count_dup_flags);
		count.count_args += count.count_arg;
		i++;
	}
	return (count.count_args);
}
// int main(int ac, char **av)
// {
//     int count = count_validate_args(ac, av);
//     printf("%d",count);
// }
