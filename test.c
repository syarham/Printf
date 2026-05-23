
#include "ft_printf.h"
// #include <stdio.h>

int main()
{
	int num = -24;

	printf("the num is %d", num);
	return (0);
}






static int	add_to_array(char *array, long nbr);

int	ft_putnbr_fd(int n, int fd)
{
	long	nbr;
	char	array[10];
	int		i;
	int		len;

	nbr = n;
	if (nbr < 0)
	{
		ft_putchar_fd('-', fd);
		nbr *= -1;
	}
	if (nbr == 0)
		ft_putchar_fd('0', fd);
	else
	{
		i = add_to_array(array, nbr);
		i--;
		len = i;
		while (i >= 0)
		{
			write(fd, &array[i], 1);
			i--;
		}
	}
	return (len);
}

static int	add_to_array(char *array, long nbr)
{
	int		i;
	char	c;

	i = 0;
	while (nbr)
	{
		c = (nbr % 10) + '0';
		array[i] = c;
		nbr /= 10;
		i++;
	}
	return (i);
}