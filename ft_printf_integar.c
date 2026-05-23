/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf_integar.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: syarham <syarham@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/10/26 20:41:19 by syarham           #+#    #+#             */
/*   Updated: 2023/10/26 21:09:17 by syarham          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"


static int	add_to_array(char *array, long nbr);

int	ft_integar_fd(int n, int fd)
{
	long	nbr;
	char	array[10];
	int		i;
	int		len;

	nbr = n;
	len = 0;
	if (nbr < 0)
	{
		ft_putchar_fd('-', fd);
		nbr *= -1;
		len++;
	}
	if (nbr == 0)
	{	
		ft_putchar_fd('0', fd);
		len = 1;
		return (len);
	}
	i = add_to_array(array, nbr);
	len += i;
	while (--i >= 0)
		write(fd, &array[i--], 1);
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
