/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ntoa.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kosugimo <kosugimo@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/03 17:00:00 by kosugimo          #+#    #+#             */
/*   Updated: 2025/11/07 04:24:32 by kosugimo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static void	fill_result(char *result, unsigned long num, size_t dig, int sign)
{
	while (dig--)
	{
		if (sign == 1 && dig == 0)
			break ;
		result[dig] = num % 10 + '0';
		num /= 10;
	}
}

char	*ft_utoa(unsigned int n)
{
	char			*result;
	size_t			dig;
	unsigned long	num;

	num = (unsigned long)n;
	dig = dig_count(num, 10);
	result = malloc(sizeof(char) * (dig + 1));
	if (!result)
		return (NULL);
	result[dig] = '\0';
	fill_result(result, num, dig, 0);
	return (result);
}

char	*ft_itoa(int n)
{
	char	*result;
	size_t	dig;
	int		sign;
	long	num;

	num = (long)n;
	sign = 0;
	if (num < 0)
	{
		num *= -1;
		sign = 1;
	}
	dig = dig_count(num, 10);
	if (sign == 1)
		dig += 1;
	result = malloc(sizeof(char) * (dig + 1));
	if (!result)
		return (NULL);
	result[dig] = '\0';
	if (sign == 1)
		result[0] = '-';
	fill_result(result, num, dig, sign);
	return (result);
}
