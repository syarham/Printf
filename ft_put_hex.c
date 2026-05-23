/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_put_hex.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: syarham <syarham@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/10/26 21:45:22 by syarham           #+#    #+#             */
/*   Updated: 2023/11/08 12:36:50 by syarham          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	add_to_array(char *array, unsigned int num, const char format);

int	ft_put_hex(unsigned int num, const char format, int fd)
{
	char	array[16];
	int		i;
	int		len;

	len = 0;
	if (num == 0)
	{
		write(fd, "0", 1);
		len = 1;
	}
	else
	{
		i = add_to_array(array, num, format);
		len = i + 1;
		while (i >= 0)
		{
			write(fd, &array[i], 1);
			i--;
		}
	}
	return (len);
}

static int	add_to_array(char *array, unsigned int num, const char format)
{
	int		i;
	char	c;
	char	*base;

	if (format == 'x')
		base = "0123456789abcdef";
	else
		base = "0123456789ABCDEF";
	i = 0;
	while (num)
	{
		c = base[num % 16];
		array[i] = c;
		num /= 16;
		i++;
	}
	return (i - 1);
}
