/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_unsigned.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: si-wong <si-wong@student.42kl.edu.my>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/19 13:05:48 by si-wong           #+#    #+#             */
/*   Updated: 2025/11/19 15:00:05 by si-wong          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../ft_printf.h"

int	ft_putnbr_unsigned(unsigned int nb, const char *str)
{
	char *base;
	unsigned len;
	int count;

	base = NULL;
	if (*str == 'u')
		base = "0123456789";
	else if (*str == 'x')
		base = "0123456789abcdef";
	else if (*str == 'X')
		base = "0123456789ABCDEF";
	else if (*str == 'p')
		base = "0123456789abcdef";
	len = ft_strlen(base);
	count = 0;
	if (nb >= len)
		count += ft_putnbr_unsigned((nb / len), str);
	count += ft_putchar(base[nb % len]);
	return (count);
}