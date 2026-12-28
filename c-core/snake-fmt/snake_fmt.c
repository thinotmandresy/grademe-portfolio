#include <unistd.h>

void    gm_putc(unsigned char c)
{
    write(1, &c, 1);
}

int	main(int argc, char **argv)
{
    int                 i;
    unsigned char       c;

    if (argc != 2)
    {
        write(1, "wrong number of arguments\n", 26);
        return (0);
    }
    i = 0;
    while (argv[1][i])
    {
        c = argv[1][i];
        if (c >= 'A' && c <= 'Z')
        {
            gm_putc('_');
            c += 32;
        }
        gm_putc(c);
        i++;
    }
    gm_putc('\n');
	return (0);
}
