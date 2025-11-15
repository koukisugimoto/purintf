/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   numbers.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kosugimo <kosugimo@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/02 07:02:17 by kosugimo          #+#    #+#             */
/*   Updated: 2025/11/14 03:02:31 by kosugimo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	print_decimal(va_list args)
{
	int		num;
	char	*s;
	size_t	len;

	num = (int)va_arg(args, int);
	s = ft_itoa(num);
	if (!s)
		return (-1);
	len = ft_strlen(s);
	if (write(1, s, len) != (ssize_t)len)
		return (free(s), -1);
	return (free(s), len);
}

int	print_unsigned_dec(va_list args)
{
	unsigned int	num;
	char			*s;
	size_t			len;

	num = (unsigned int)va_arg(args, unsigned int);
	s = ft_utoa(num);
	if (!s)
		return (-1);
	len = ft_strlen(s);
	if (write(1, s, len) != (ssize_t)len)
		return (free(s), -1);
	return (free(s), len);
}

int	print_hex_upper(va_list args)
{
	unsigned int	num;
	char			*result;
	size_t			total;

	num = (unsigned int)va_arg(args, unsigned int);
	result = convert_to_hex(num, 1);
	if (!result)
		return (-1);
	total = ft_strlen(result);
	if (write(1, result, total) != (ssize_t)total)
		return (free(result), -1);
	return (free(result), total);
}

int	print_hex_lower(va_list args)
{
	unsigned int	num;
	char			*result;
	size_t			total;

	num = (unsigned int)va_arg(args, unsigned int);
	result = convert_to_hex(num, 0);
	if (!result)
		return (-1);
	total = ft_strlen(result);
	if (write(1, result, total) != (ssize_t)total)
		return (free(result), -1);
	return (free(result), total);
}

int	print_pointer(va_list args)
{
	unsigned long	p;
	char			*result;
	size_t			total;

	p = (unsigned long)va_arg(args, void *);
	if (p == 0)
		return (write(1, "(nil)", 5));
	result = convert_to_hex(p, 0);
	if (!result)
		return (-1);
	total = ft_strlen(result);
	if (write(1, "0x", 2) != 2)
		return (free(result), -1);
	if (write(1, result, total) != (ssize_t)total)
		return (free(result), -1);
	return (free(result), total + 2);
}
