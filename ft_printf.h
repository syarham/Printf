/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: syarham <syarham@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/10/20 12:22:47 by syarham           #+#    #+#             */
/*   Updated: 2023/11/08 12:42:45 by syarham          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H


# include <stdarg.h>
# include "./libft/libft.h"



int	ft_integer_fd(int n, int fd);
int	ft_put_pointer(uintptr_t ptr, int fd);
int	ft_unsigned_fd(unsigned int n, int fd);
int	ft_put_hex(unsigned int num, const char format, int fd);


#endif