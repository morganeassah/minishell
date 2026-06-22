/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_selected_cpy                                  :+:      :+:      :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mcherif <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/16 21:20:12 by mcherif           #+#    #+#             */
/*   Updated: 2025/11/16 21:21:06 by mcherif          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include <stdio.h>

char *ft_selected_cpy(const char *src, int start, int end)
{
	int	i;
	char	*dst;

	dst = malloc(sizeof(char) * (end - start + 1));
	i = 0;
	while (src[i] != '\0' && start < end)
		{
			dst[i] = src[start];
			i++;
			start++;
		}
	dst[i] = '\0';
	return (dst);
	}
