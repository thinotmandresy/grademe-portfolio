#include <stdlib.h>
#include <unistd.h>

void	solve(int n, char from, char to, char spare)
{
	char	move[4] = { from, ' ', to, '\n' };

	if (n <= 0)
		return ;
	solve(n - 1, from, spare, to);
	write(1, move, 4);
	solve(n - 1, spare, to, from);
}

// argv[1] is the disk count. Print one move per line as "A C": source tower,
// a space, destination tower. Disks start on A and must end on C, B is spare.
int	main(int argc, char **argv)
{
	if (argc == 2)
		solve(atoi(argv[1]), 'A', 'C', 'B');
	else
		write(1, "wrong number of arguments\n", 26);
	return (0);
}
