/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: galorenz <galorenz@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/05 17:56:42 by galorenz          #+#    #+#             */
/*   Updated: 2025/12/22 20:43:47 by galorenz         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_atoi(const char *nptr)
{
	int		a;
	int		b;
	int		num;

	b = 1;
	a = 0;
	num = 0;
	while ((nptr[a] && nptr[a] == 32) || (nptr[a] >= 9 && nptr[a] <= 13))
		a++;
	if (nptr[a] == '+')
		a++;
	else if (nptr[a] == '-')
	{
		b = b * -1;
		a++;
	}
	while (ft_isdigit(nptr[a]))
	{
		num = (num * 10) + (nptr[a] - '0');
		a++;
	}
	return (num * b);
}

/*int	main()
{
	char numero[] = "-331213a334242";

	
	printf("%d\n", ft_atoi(numero));
}*/
/*int	main(int argc, char **argv)
{
	if ( argc != 2)
		return(1);

	int	num;
	num = ft_atoi(argv[1]);
	
	printf("%d\n", num);
}*/
