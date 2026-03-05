/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: galorenz <galorenz@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/23 19:42:27 by galorenz          #+#    #+#             */
/*   Updated: 2026/02/05 19:23:38 by galorenz         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_formats(va_list args, const char format)
{
	int	print_lung;

	print_lung = 0;
	if (format == 'c')
		print_lung += ft_putchar(va_arg(args, int));
	else if (format == 's')
		print_lung += ft_putstr(va_arg(args, char *));
	else if (format == 'p')
		print_lung += ft_putptr(va_arg(args, void *));
	else if (format == 'd' || format == 'i')
		print_lung += ft_putnbr(va_arg(args, int));
	else if (format == 'u')
		print_lung += ft_putunsigned(va_arg(args, unsigned int));
	else if (format == 'x' || format == 'X')
		print_lung += ft_puthex(va_arg(args, unsigned int), format);
	else if (format == '%')
		print_lung += ft_putchar('%');
	return (print_lung);
}

int	ft_printf(const char *str, ...)
{
	int		i;
	va_list	args;
	int		print_lung;

	i = 0;
	print_lung = 0;
	if (!str)
		return (-1);
	va_start(args, str);
	while (str[i])
	{
		if (str[i] == '%')
		{
			print_lung += ft_formats(args, str[i + 1]);
			i++;
		}
		else
			print_lung += ft_putchar(str[i]);
		i++;
	}
	va_end(args);
	return (print_lung);
}
