/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putstr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: galorenz <galorenz@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/23 19:42:47 by galorenz          #+#    #+#             */
/*   Updated: 2026/01/27 20:39:02 by galorenz         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putstr(char *s)
{
	int	lung;

	if (!s)
		return (write(1, "(null)", 6));
	lung = 0;
	while (s[lung])
		lung++;
	return (write(1, s, lung));
}
