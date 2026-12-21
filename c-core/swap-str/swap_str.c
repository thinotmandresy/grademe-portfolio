#include <stddef.h>

// Exchange the pointer stored in *a with the one stored in *b.
// Nothing happens when a or b is NULL.
void	swap_str(char **a, char **b)
{
	char	*c;

	if (!a || !b)
		return ;
	c = *a;
	*a = *b;
	*b = c;
}
