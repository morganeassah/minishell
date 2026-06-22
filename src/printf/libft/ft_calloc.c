/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   calloc.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mcherif <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/16 20:09:14 by mcherif           #+#    #+#             */
/*   Updated: 2025/11/16 20:13:01 by mcherif          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include <unistd.h>
#include <stdlib.h>

void	*ft_calloc(size_t nmemb, size_t size)
{
	size_t	i;
	char	*s;

	s = malloc(nmemb * size);
	if (!s)
		return (NULL);
	if (nmemb == 0 || size == 0)
		return (s);
	i = 0;
	while (i < nmemb * size)
	{
		s[i] = 0;
		i++;
	}
	return (s);
}

/*#include <stdio.h>
int    main(void)
{
    printf("%s\n", (char *)ft_calloc(5, 8));
    return (0);
}*/
