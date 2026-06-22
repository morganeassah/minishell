/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   strlcat.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mcherif <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/16 21:15:37 by mcherif           #+#    #+#             */
/*   Updated: 2025/11/16 21:19:56 by mcherif          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	f_strlen(const char *s)
{
	int	i;

	i = 0;
	while (s[i])
		i++;
	return (i);
}

size_t	ft_strlcat(char *dst, const char *src, size_t siz)
{
	size_t	i;
	size_t	j;

	i = 0;
	j = 0;
	if (siz > 0)
	{
		while (dst[i] && i < siz)
			i++;
		while ((i + j + 1) < siz && src[j] != '\0')
		{
			dst[i + j] = src[j];
			j++;
		}
		if (i < siz)
			dst[i + j] = '\0';
	}
	return (i + f_strlen(src));
}

/*#include <stdio.h>

int main(void)
{
	char dst[3] = "MoE";
	const char src[4] =  "kFr";
	size_t siz = 12;

	printf("%zu", ft_strlcat(dst, src, siz));
	return (0);
}*/
