#include <stddef.h>

// Call on_enter for n down to 1, then on_leave for 1 back up to n.
// n <= 0 calls nothing at all, and a NULL callback is skipped, never called.
void	descend(int n, void (*on_enter)(int), void (*on_leave)(int))
{
	if (n <= 0)
		return ;
	if (on_enter)
		on_enter(n);
	if (n > 0)
		descend(n - 1, on_enter, on_leave);
	if (on_leave)
		on_leave(n);
}
