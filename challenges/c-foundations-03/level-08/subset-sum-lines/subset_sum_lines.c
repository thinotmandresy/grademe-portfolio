#include <stdio.h>
#include <stdlib.h>

void	print_subset(int *picked, int count)
{
	int	i;

	i = 0;
	while (i < count)
	{
		if (i > 0)
			printf(" ");
		printf("%d", picked[i]);
		i++;
	}
	printf("\n");
}

void	search(int *set, int n, int *picked, int count, int i, long left)
{
	if (left < 0)
		return ;
	if (i == n)
	{
		if (left == 0)
			print_subset(picked, count);
		return ;
	}
	picked[count] = set[i];
	search(set, n, picked, count + 1, i + 1, left - set[i]);
	search(set, n, picked, count, i + 1, left);
}

int	main(int argc, char *argv[])
{
	int	*set;
	int	*picked;
	int	n;
	int	i;

	if (argc < 3)
		return (1);
	n = argc - 2;
	set = malloc(n * sizeof(int));
	picked = malloc(n * sizeof(int));
	if (!set || !picked)
	{
		free(set);
		free(picked);
		return (1);
	}
	i = 0;
	while (i < n)
	{
		set[i] = atoi(argv[i + 2]);
		i++;
	}
	search(set, n, picked, 0, 0, atoi(argv[1]));
	free(set);
	free(picked);
	return (0);
}
