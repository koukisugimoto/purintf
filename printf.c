/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   printf.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kosugimo <kosugimo@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/28 15:29:57 by kosugimo          #+#    #+#             */
/*   Updated: 2025/11/02 08:31:36 by kosugimo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "printf.h"

static void	init_table(int (*table[128])(va_list))
{
	int	i;

	i = 0;
	while (i < 128)
	{
		table[i] = NULL;
		i++;
	}
	table['c'] = &print_char;
	table['s'] = &print_str;
	table['d'] = &print_decimal;
	table['i'] = &print_decimal;
	table['p'] = &print_pointer;
	table['u'] = &print_unsigned_dec;
	table['x'] = &print_hex_lower;
	table['X'] = &print_hex_upper;
	table['%'] = &print_percent;
}

static int	handle_specifier(const char **format, va_list args,
		int (*table[128])(va_list))
{
	char	specifier;
	int		len;

	(*format)++;
	specifier = **format;
	len = 0;
	if (specifier < 128 && table[(int)specifier])
		len = table[(int)specifier](args);
	else if (specifier)
		len = write(1, *format, 1);
	return (len);
}

static int	parse_format(const char *format, va_list args)
{
	int		total_len;
	int		(*table[128])(va_list);
	int		tmp;
	char	specifier;

	total_len = 0;
	init_table(table);
	while (*format)
	{
		if (*format == '%')
			tmp = handle_specifier(&format, args, table);
		else
			tmp = write(1, format, 1);
		if (tmp == -1)
			return (-1);
		total_len += tmp;
		format++;
	}
	return (total_len);
}

int	ft_printf(const char *format, ...)
{
	va_list	args;
	int		ans;

	if (format == NULL)
		return (-1);
	va_start(args, format);
	ans = parse_format(format, args);
	va_end(args);
	return (ans);
}
