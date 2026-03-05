/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: galorenz <galorenz@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/14 19:33:04 by galorenz          #+#    #+#             */
/*   Updated: 2025/12/22 22:27:45 by galorenz         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	lung_num(long n)
{
	int		lung;

	lung = 0;
	if (n == 0)
		return (1);
	if (n < 0)
	{
		lung++;
		n = -n;
	}
	while (n > 0)
	{
		n = n / 10;
		lung++;
	}
	return (lung);
}

static void	ft_inserisci(char *str, long num, int lung)
{
	str[lung] = '\0';
	lung--;
	if (num == 0)
	{
		str[0] = '0';
		return ;
	}
	if (num < 0)
	{
		str[0] = '-';
		num = -num;
	}
	while (num > 0)
	{
		str[lung] = (num % 10) + '0';
		num /= 10;
		lung--;
	}
}

char	*ft_itoa(int n)
{
	int		lung;
	char	*str;
	long	num;

	num = n;
	lung = lung_num(num);
	str = (char *)malloc(sizeof(char) * (lung + 1));
	if (!str)
		return (NULL);
	ft_inserisci(str, num, lung);
	return (str);
}
