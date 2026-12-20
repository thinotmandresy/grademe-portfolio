#include <stdlib.h>

int	abs(int n)
{
	if (n < 0)
		return (-n);
	return (n);
}

int	*range_desc(int min, int max)
{
	int	size;
	int	*range;
	int	i;

	size = abs(max - min) + 2;
	range = malloc(size * sizeof(int));
	if (!range)
		return (NULL);
	i = 0;
	while (max >= min)
	{
		range[i] = max;
		i++;
		max--;
	}
	return (range);
}
