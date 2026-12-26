#include <stddef.h>

// The input is already sorted, so equal values are neighbours.
// Pack the distinct ones into a[0..ret - 1] and return how many there are.
size_t	unique_sorted(int *a, size_t n)
{
	size_t	i;
	size_t	t;

	if (n == 0)
		return (0);
	i = 1;
	t = 1;
	while (i < n)
	{
		if (a[i] != a[t - 1])
		{
			a[t] = a[i];
			t++;
		}
		i++;
	}
	return (t);
}
