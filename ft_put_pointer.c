/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_put_pointer.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: syarham <syarham@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/10/26 21:45:22 by syarham           #+#    #+#             */
/*   Updated: 2023/10/26 21:57:54 by syarham          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	add_to_array(char *array, uintptr_t ptr);

int	ft_put_pointer(uintptr_t ptr, int fd)
{
	char	array[16];
	int		i;
	int		len;

	len = 0;
	if (ptr == 0)
	{
		write(fd, "0x0", 3);
		len = 3;
	}
	else
	{
		i = add_to_array(array, ptr);
		len = i + 1;
		write(fd, "0x", 2);
		len = len + 2;
		while (i >= 0)
		{
			write(fd, &array[i], 1);
			i--;
		}
	}
	return (len);
}

static int	add_to_array(char *array, uintptr_t ptr)
{
	int		i;
	char	c;
	char	*base;

	base = "0123456789abcdef";
	i = 0;
	while (ptr)
	{
		c = base[ptr % 16];
		array[i] = c;
		ptr /= 16;
		i++;
	}
	return (i - 1);
}
