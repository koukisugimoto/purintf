/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   chars.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kosugimo <kosugimo@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/02 07:02:24 by kosugimo          #+#    #+#             */
/*   Updated: 2025/11/02 10:42:44 by kosugimo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "printf.h"

int	print_char(va_list args)
{
	char	c;

	c = (char)va_arg(args, int);
	if (write(1, &c, 1) != 1)
		return (-1);
	return (1);
}

int	print_str(va_list args)
{
	char	*s;
	size_t	len;

	s = va_arg(args, char *);
	if (!s)
		return (write(1, "(null)", 6));
	len = ft_strlen(s);
	if (write(1, s, len) != len)
		return (-1);
	return (len);
}

int	print_pointer(va_list args)
{
	unsigned long	p;
	char			*result;
	int				total;

	p = (unsigned long)va_arg(args, void *);
	if (p == 0)
		return (write(1, "(nil)", 5));
	result = convert_to_hex(p, 0);
	if (!result)
		return (-1);
	total = ft_strlen(result);
	if (write(1, "0x", 2) != 2)
		return (-1);
	if (write(1, result, total) != total)
		return (-1);
	free(result);
	return (total + 2);
}

int	print_percent(va_list args)
{
}
