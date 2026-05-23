/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: syarham <syarham@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/10/19 15:34:43 by syarham           #+#    #+#             */
/*   Updated: 2023/11/08 17:11:29 by syarham          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static void	check_format(va_list arguments, const char format, int *len);

int	ft_printf(const char *str, ...)
{
	va_list	list_of_args;
	int		len;
	// if (!str)
	// 	return (-1);
	len = 0;
	va_start(list_of_args, str);
	while (*str)
	{
		if (*str != '%')
			len += ft_putchar_fd(*str, 1);
		else
		{
			str++;
			check_format(list_of_args, *str, &len);
		}
	}
	va_end(list_of_args);
	return (len);
}

static void	check_format(va_list arguments, const char format, int *len)
{
	if (format == 'c')
		*len += ft_putchar_fd(va_arg(arguments, char), 1);
	else if (format == 's')
		*len += ft_putstr_fd(va_arg(arguments, char *), 1);
	else if (format == 'p')
		*len = ft_put_pointer(va_arg(arguments, uintptr_t), 1);
	else if (format == 'd')
		*len += ft_integer_fd(va_arg(arguments, int), 1);
	else if (format == 'i')
		*len += ft_integer_fd(va_arg(arguments, int), 1);
	else if (format == 'u')
		*len += ft_unsigned_fd(va_arg(arguments, unsigned int), 1);
	else if (format == 'x' || format == 'X')
		*len += ft_put_hex(va_arg(arguments, unsigned int), format, 1);
	else if (format == '%')
		*len += ft_putchar_fd('%', 1);
}




