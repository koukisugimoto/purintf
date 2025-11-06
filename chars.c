/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   chars.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kosugimo <kosugimo@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/02 07:02:24 by kosugimo          #+#    #+#             */
/*   Updated: 2025/11/07 04:24:49 by kosugimo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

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
	if (write(1, s, len) != (ssize_t)len)
		return (-1);
	return (len);
}

int	print_percent(va_list args)
{
	(void)args;
	if (write(1, "%", 1) != 1)
		return (-1);
	return (1);
}
