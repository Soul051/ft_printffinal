/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putunsigned.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: galorenz <galorenz@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/23 19:42:51 by galorenz          #+#    #+#             */
/*   Updated: 2026/01/27 20:39:04 by galorenz         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putunsigned(unsigned int n)
{
	int	lung;

	lung = 0;
	if (n >= 10)
		lung += ft_putunsigned (n / 10);
	lung += write(1, &"0123456789"[n % 10], 1);
	return (lung);
}
