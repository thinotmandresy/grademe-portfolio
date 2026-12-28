// Return base raised to the power exp, with power(base, 0) equal to 1.
// A negative exp is outside the domain: return -1.
int	power(int base, int exp)
{
    if (exp < 0)
        return (-1);
    if (exp == 0)
        return (1);
    // if (exp == 1)
    //     return (base);
	return (base * power(base, exp - 1));
}
