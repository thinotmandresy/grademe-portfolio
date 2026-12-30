#include <stddef.h>

int gm_isspace(unsigned char c)
{
    return (c == ' ' || (c >= '\t' && c <= '\r'));
}

int digit_value(unsigned char c)
{
    if (c >= '0' && c <= '9')
        return (c - '0');
    if (c >= 'a' && c <= 'z')
        return (c - 'a' + 10);
    if (c >= 'A' && c <= 'Z')
        return (c - 'A' + 10);
    return (36);
}

const char  *skip_prefix(const char *s, int *base)
{
    if ((*base == 0 || *base == 16) && s[0] == '0'
        && (s[1] == 'x' || s[1] == 'X') && digit_value(s[2]) < 16)
    {
        *base = 16;
        return (s + 2);
    }
    if (*base == 0 && s[0] == '0')
        *base = 8;
    else if (*base == 0)
        *base = 10;
    return (s);
}

long	gm_strtol(const char *str, char **endptr, int base)
{
    const char      *s;
    const char      *end;
    unsigned long   res;
    int             neg;

    s = str;
    while (gm_isspace(*s))
        s++;
    neg = (*s == '-');
    if (*s == '+' || *s == '-')
        s++;
    s = skip_prefix(s, &base);
    end = str;
    res = 0;
    while (digit_value(*s) < base)
    {
        res = res * base + digit_value(*s);
        s++;
        end = s;
    }
    if (endptr != NULL)
        *endptr = (char *)end;
    if (neg)
    {
        res = -res;
    }
	return ((long)res);
}
