#include <stddef.h>

// Both slices come from the same array, so their addresses are comparable.
// Touching is not overlapping, and an empty slice covers no byte at all.
int	ranges_overlap(const void *a, size_t na, const void *b, size_t nb)
{
	if (na == 0 || nb == 0)
		return (0);
	return ((char *)a < (char *)b + nb && (char *)b < (char *)a + na);
}
