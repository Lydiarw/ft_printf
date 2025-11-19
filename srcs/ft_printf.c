/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: si-wong <si-wong@student.42kl.edu.my>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/19 13:04:37 by si-wong           #+#    #+#             */
/*   Updated: 2025/11/19 15:03:50 by si-wong          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../ft_printf.h"

int	ft_check_formatter(const char *str, va_list *list)
{
	int	count;

	count = 0;
	if (*str == 'c')
		count = ft_putchar((char)va_arg(*list, int));
	else if (*str == 's')
		count = ft_putstr(va_arg(*list, char *));
	else if (*str == 'p')
		count = ft_print_p(list);
	else if (*str == 'd' || *str == 'i')
		count = ft_putnbr(va_arg(*list, int));
	else if (*str == 'u' || *str == 'x' || *str == 'X')
		count = ft_putnbr_unsigned(va_arg(*list, int), str);
	else if (*str == '%')
		count = ft_putchar('%');
	return (count);
}

int	ft_printf(const char *str, ...)
{
	va_list	list;
	int		letter_count;

	if (!*str)
	{
		write(2, "ERROR: format string is empty\n", 30);
		return (0);
	}
	letter_count = 0;
	va_start(list, str);
	while (*str)
	{
		if (*str == '%')
			letter_count += ft_check_formatter(++str, &list);
		else
			letter_count += ft_putchar(*str);
		str++;
	}
	va_end(list);
	return (letter_count);
}

// int	main(void)
// {
// 	char	*null_str;
// 	int		str_count;

// null_str = NULL;
// 	int	num;
// 	int	x_count;
// 	int	X_count;
// char num[] = "5";

// printf("c ori: %c%c%c%c\n", 'm', 'e', 'o', 'w');
// int char_count = ft_printf("c: %c%c%c%c\n");
// printf("char count: %i\n", char_count);

// /*print_char_str -DONE*/
// printf("c ori: %c%c%c%c\n", 'm', 'e', 'o', 'w');
// int char_count = ft_printf("c: %c%c%c%c\n", 'm', 'e', 'o', 'w');
// printf("char count: %i\n", char_count);
// printf("everywhere %s\n", null_str);
// str_count = ft_printf("everywhere %s\n", null_str);
// printf("s count: %i\n", str_count);

// int test = 9;
// int *ptr = &test;
// char *mallocked = malloc(2);
// // 	/*print pointer add* -DONE/
// printf("This %p is even stranger\n", (void *)-3);
// int p_count = ft_printf("This %p is even stranger\n", (void *)-3);
// printf("p_count: %i\n", p_count);

// 	/*print base 10 -DONE*/
// printf("d ori: %d\n", -36);
// int d_count = ft_printf("d: %d\n", -36);
// printf("d_count: %i\n", d_count);
// printf("i ori: %i\n", -42);
// int i_count = ft_printf("i: %i\n", -42);
// printf("i_count: %i\n", i_count);

// 	/*print_u -DONE*/
// 	printf("u ori: %u\n", 256);
// 	int u_count = ft_printf("u: %u\n", 256);
// 	printf("u_count: %i\n", u_count);

// 	/*print_x_X -DONE*/
// num = -3;
// printf("x ori: %x\n", num);
// x_count = ft_printf("x: %x\n", num);
// printf("x_count: %i\n", x_count);
// printf("X ORI: %X\n", num);
// X_count = ft_printf("X: %X\n", num);
// printf("X_count: %i\n", X_count);

// 	/*print_% -DONE*/
// 	printf("percent ori: %%\n");
// 	int p_count = ft_printf("percent: %%\n");
// 	printf("percent count: %i\n", p_count);
// }

// if (check_formatter(str, &list) == -1)
// {
// 	write(2, "ERROR: more '%' conversions than data arguments\n", 48);
// 	return (0);
// }