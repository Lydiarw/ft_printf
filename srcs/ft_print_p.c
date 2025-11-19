/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_p.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: si-wong <si-wong@student.42kl.edu.my>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/19 13:04:13 by si-wong           #+#    #+#             */
/*   Updated: 2025/11/19 15:00:05 by si-wong          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../ft_printf.h"

int	ft_print_p(va_list *list)
{
	void *ptr;
	int count;

	ptr = va_arg(*list, void *);
	ft_putstr("0x");
	count = 2;
	if (!ptr)
	{
		count += ft_putchar('0');
		return (count);
	}
	count += ft_putnbr_pointer((unsigned long)ptr, "0123456789abcdef");
	return (count);
}