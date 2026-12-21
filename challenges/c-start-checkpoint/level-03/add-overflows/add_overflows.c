#include <limits.h>

// Return 1 when a + b would fall outside the range of an int, 0 when it fits.
int	add_overflows(int a, int b)
{
	if (b < 0 && INT_MIN - b > a)
		return (1);
	if (b > 0 && INT_MAX - b < a)
		return (1);
	return (0);
}
