#include <stddef.h>

int compare(const char *a, const char *b)
{
    size_t  la;
    size_t  lb;
    size_t  i;

    la = 0;
    while (a[la])
        la++;
    lb = 0;
    while (b[lb])
        lb++;
    if (la > lb)
        return (1);
    if (la < lb)
        return (-1);
    i = 0;
    while (i < la && a[i] == b[i])
        i++;
    return (a[i] - b[i]);
}

// out receives the indices 0..n-1 of arr, shortest string first,
// ties broken by bytes then by index. arr itself is never written to.
void	argsort_len(char **arr, size_t n, size_t *out)
{
    size_t  i;
    size_t  j;

    i = 0;
    while (i < n)
    {
        j = i;
        while (j > 0 && compare(arr[out[j - 1]], arr[i]) > 0)
        {
            out[j] = out[j - 1];
            j--;
        }
        out[j] = i;
        i++;
    }
}
