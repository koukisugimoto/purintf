/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kosugimo <kosugimo@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/02 07:04:08 by kosugimo          #+#    #+#             */
/*   Updated: 2025/11/14 03:02:12 by kosugimo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <stdarg.h>
# include <stdlib.h>
# include <sys/types.h>
# include <unistd.h>

int		print_str(va_list args);
int		print_char(va_list args);
int		print_decimal(va_list args);
int		print_pointer(va_list args);
int		print_unsigned_dec(va_list args);
int		print_hex_upper(va_list args);
int		print_hex_lower(va_list args);
int		print_int(va_list args);
int		print_percent(va_list args);
int		ft_printf(const char *format, ...);
char	*convert_to_hex(unsigned long dec, int upper_flag);
char	*ft_itoa(int n);
char	*ft_utoa(unsigned int u);
size_t	ft_strlen(const char *str);
size_t	dig_count(unsigned long dec, int base);

#endif
