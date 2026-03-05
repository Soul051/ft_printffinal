/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_tolower.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: galorenz <galorenz@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/04 22:16:06 by galorenz          #+#    #+#             */
/*   Updated: 2025/12/22 19:48:32 by galorenz         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_tolower(int c)
{
	unsigned char	temp;

	temp = c;
	if (temp >= 'A' && temp <= 'Z')
	{
		temp += 32;
	}
	return (temp);
}
// int main ()
// {
// 	char c;
// 	c = 'B';
// 	printf("%c", ft_tolower(c));
// }