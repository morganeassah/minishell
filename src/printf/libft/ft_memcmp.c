/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   memcmp.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mcherif <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/16 20:33:14 by mcherif           #+#    #+#             */
/*   Updated: 2025/11/16 20:33:42 by mcherif          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_memcmp(const void *s1, const void *s2, size_t n)
{
	size_t			i;
	unsigned char	*a;
	unsigned char	*b;

	i = 0;
	a = (unsigned char *)s1;
	b = (unsigned char *)s2;
	while (i < n && a[i] == b[i])
		i++;
	if (i < n)
		return ((unsigned char)a[i] - (unsigned char)b[i]);
	return (0);
}
/*int main(void)
{
	char s1[5] = "nptr";
	char s2[4] = "ntr";
	size_t n = 4;
	
	printf("%d", ft_memcmp(s1,s2, n));
	return (0);
}*/
