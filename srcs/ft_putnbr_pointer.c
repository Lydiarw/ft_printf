/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_pointer.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: si-wong <si-wong@student.42kl.edu.my>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/19 13:05:33 by si-wong           #+#    #+#             */
/*   Updated: 2025/11/19 15:00:05 by si-wong          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../ft_printf.h"

int	ft_putnbr_pointer(unsigned long nb, char *base)
{
	unsigned long len;
	int count;

	len = ft_strlen(base);
	count = 0;
	if (nb >= len)
		count += ft_putnbr_pointer((nb / len), base);
	count += ft_putchar(base[nb % len]);
	return (count);
}