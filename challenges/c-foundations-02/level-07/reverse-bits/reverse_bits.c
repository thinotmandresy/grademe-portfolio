unsigned char	reverse_bits(unsigned char byte)
{
	unsigned char	rev;
	int				i;

	rev = 0;
	i = 0;
	while (i < 8)
	{
		rev = (rev << 1) | (byte & 1);
		byte >>= 1;
		i++;
	}
	return (rev);
}
