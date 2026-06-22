/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_substr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mcherif <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/16 21:59:33 by mcherif           #+#    #+#             */
/*   Updated: 2025/11/16 22:01:20 by mcherif          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_substr(char const *s, unsigned int start, size_t len)
{
	size_t	i;
	char	*p;
	size_t	slen;

	slen = ft_strlen(s);
	if (start >= slen)
		return (ft_strdup(""));
	if (len > slen - start)
		len = slen - start;
	p = malloc(sizeof(char) * (len + 1));
	if (!p)
		return (NULL);
	i = 0;
	while (i < len)
	{
		p[i] = (char)s[start + i];
		i++;
	}
	p[i] = '\0';
	return (p);
}

/*#include <stdio.h>
int main(void)
{
	char const *s = "4less";
	unsigned int start = 0;
	size_t len = 6;

	printf("%s", ft_substr(s, start, len));
	return (0);
}*/
