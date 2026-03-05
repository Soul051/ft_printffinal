/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_substr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: galorenz <galorenz@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/09 17:53:35 by galorenz          #+#    #+#             */
/*   Updated: 2025/12/23 20:59:03 by galorenz         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_substr(char const *s, unsigned int start, size_t len)
{
	size_t	slen;
	size_t	sublen;
	char	*sub;
	size_t	i;

	slen = ft_strlen(s);
	if (!s || slen < start)
		return (ft_calloc(1, 1));
	if (slen - start > len)
		sublen = len;
	else
		sublen = slen - start;
	sub = (char *)malloc((sublen + 1) * sizeof(char));
	i = 0;
	while (i < len && s[start] != 0)
	{
		sub[i] = s[start];
		start++;
		i++;
	}
	sub[i] = 0;
	return (sub);
}
/*int main()
{
	char *parola = "123uasd !";
	
	parola = ft_substr(parola, 0, 1);
	
	printf("Originale: %s\n", parola);
	free(parola);
}*/
