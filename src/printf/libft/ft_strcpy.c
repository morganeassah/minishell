/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   strlcpy.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mcherif <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/16 21:20:12 by mcherif           #+#    #+#             */
/*   Updated: 2025/11/16 21:21:06 by mcherif          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include <stdio.h>

char	*ft_strcpy(char *dst, const char *src)
{
	int	i;

	i = 0;
	while(src[i] != '\0')
	{
		dst[i] = src[i];
		i++;
	}
	dst[i] = '\0';
	return (dst);
}
/*int main(void)
{
	char dst[10];
	const char *src;

	src = "Genese";

	printf("%s\n", ft_strcpy(dst, src));
	return (0);
}*/
