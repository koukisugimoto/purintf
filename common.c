/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   common.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kosugimo <kosugimo@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/02 08:55:48 by kosugimo          #+#    #+#             */
/*   Updated: 2025/11/02 10:30:11 by kosugimo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "printf.h";

size_t	ft_strlen(const char *str)
{
	size_t	len;

	len = 0;
	while (str[len] != '\0')
		len++;
	return (len);
}

static size_t	dig_count(unsigned long dec)
{
	size_t	len;

	len = 0;
	if (dec == 0)
		len = 1;
	else
		while (0 < dec)
		{
			dec /= 16;
			len++;
		}
	return (len);
}

char	*convert_to_hex(unsigned long dec, int upper_flag)
{
	size_t	dig;
	char	*str;
	char	*base;

	dig = dig_count(dec);
	if (upper_flag)
		base = "0123456789ABCDEF";
	else
		base = "0123456789abcdef";
	str = malloc(sizeof(char) * (dig + 1));
	if (!str)
		return (NULL);
	str[dig] = '\0';
	if (dec == 0)
		str[0] = '0';
	while (dec)
	{
		dig--;
		str[dig] = base[dec % 16];
		dec /= 16;
	}
	return (str);
}
