/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   common.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kosugimo <kosugimo@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/02 08:55:48 by kosugimo          #+#    #+#             */
/*   Updated: 2025/11/02 09:15:57 by kosugimo         ###   ########.fr       */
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

size_t	convert_to_hex(void)
{
}
