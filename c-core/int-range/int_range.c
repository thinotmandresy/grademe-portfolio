#include <stdlib.h>

int	gm_abs(int a)
{
	if (a < 0)
		return (-a);
	return (a);
}

int *int_range(int from, int to)
{
	int	*t;
	int	size;
	int	step;
	int	i;

	size = gm_abs(from - to) + 1;
	step = 1;
	if (from > to)
		step = -1;
	t = malloc(size * sizeof(int));
	if (!t)
		return (NULL);
	i = 0;
	while (i < size)
	{
		t[i] = from + i * step;
		i++;
	}
	return (t);
}
