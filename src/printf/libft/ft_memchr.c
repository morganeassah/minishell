/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   memchr.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mcherif <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/16 20:29:41 by mcherif           #+#    #+#             */
/*   Updated: 2025/11/16 20:31:17 by mcherif          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include <stdio.h>

void	*ft_memchr(const void *s, int c, size_t n)
{
	size_t		i;

	i = 0;
	while (i < n)
	{
		if (((unsigned char *)s)[i] == ((unsigned char)c))
			return ((void *)&((unsigned char *)s)[i]);
		i++;
	}
	return (0);
}

/*int main(void)
{
	char s[] = "C4estUnTest";
	int c =  'e';
	int t = 7;

	printf("%s",(char*)ft_memchr(s,c,t));
	return (0);
}*/
