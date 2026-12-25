#include <unistd.h>
#include <stdarg.h>

int	gm_putc(unsigned char c)
{
	return (write(1, &c, 1));
}

int	gm_puts(const char *s)
{
	int	i;

	if (!s)
		s = "(null)";
	i = 0;
	while (s[i])
	{
		if (gm_putc(s[i]) == -1)
			return (-1);
		i++;
	}
	return (i);
}

int	gm_putnbr(long n, int base)
{
	int		count;
	int		neg;
	char	buf[10];
	int		i;

	count = 0;
	neg = 0;
	if (n < 0)
	{
		neg = 1;
		n = -n;
	}
	i = 0;
	if (n == 0)
		buf[i++] = '0';
	while (n)
	{
		buf[i] = "0123456789abcdef"[n % base];
		n /= base;
		i++;
	}
	if (neg)
	{
		if (gm_putc('-') == -1)
			return (-1);
		count++;
	}
	while (i > 0)
	{
		i--;
		if (gm_putc(buf[i]) == -1)
			return (-1);
		count++;
	}
	return (count);
}

int	mini_printf(const char *format, ...)
{
	int				i;
	int				count;
	int				tmp;
	unsigned char	c;
	unsigned char	f;
	va_list			ap;

	i = 0;
	count = 0;
	c = format[i];
	f = format[i + 1];
	va_start(ap, format);
	while (c)
	{
		tmp = 0;
		if (c == '%' && f == '%')
		{
			if (gm_putc(c) == -1)
				return (-1);
			i++;
			tmp++;
		}
		else if (c == '%' && f == 'c')
		{
			if (gm_putc(va_arg(ap, int)) == -1)
				return (-1);
			i++;
			tmp++;
		}
		else if (c == '%' && f == 'd')
		{
			tmp = gm_putnbr(va_arg(ap, int), 10);
			if (tmp == -1)
				return (-1);
			i++;
		}
		else if (c == '%' && f == 'x')
		{
			tmp = gm_putnbr(va_arg(ap, unsigned int), 16);
			if (tmp == -1)
				return (-1);
			i++;
		}
		else if (c == '%' && f == 's')
		{
			tmp = gm_puts(va_arg(ap, char *));
			if (tmp == -1)
				return (-1);
			i++;
		}
		else
		{
			if (gm_putc(c) == -1)
				return (-1);
			tmp++;
		}
		count += tmp;
		i++;
		c = format[i];
		f = format[i + 1];
	}
	va_end(ap);
	return (count);
}
