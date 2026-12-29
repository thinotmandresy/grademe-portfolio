#include <stdlib.h>

char *int_to_str_base(int value, int base)
{
    unsigned int    n;
    unsigned int    tmp;
    int             len;
    int             neg;
    char            *str;

    if (base < 2 || base > 16)
        return (NULL);
    neg = (base == 10 && value < 0);
    n = (unsigned int)value;
    if (neg)
        n = -n;
    len = 1 + neg;
    tmp = n;
    while (tmp >= (unsigned int)base)
    {
        tmp /= base;
        len++;
    }
    str = malloc(len + 1);
    if (!str)
        return (NULL);
    str[len] = '\0';
    str[--len] = "0123456789abcdef"[n % base];
    while (n >= (unsigned int)base)
    {
        n /= base;
        str[--len] = "0123456789abcdef"[n % base];
    }
    if (neg)
    {
        str[0] = '-';
    }
	return (str);
}
