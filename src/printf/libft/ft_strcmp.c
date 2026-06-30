/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   strncmp.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mcherif <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/16 21:23:27 by mcherif           #+#    #+#             */
/*   Updated: 2025/11/16 21:23:51 by mcherif          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <unistd.h>

int	ft_strcmp(const char *s1, const char *s2)
{
	int	i;

	i = 0;
	while ((s1[i] == s2[i] && s1[i] != '\0'))
		i++;
	return ((unsigned char)s1[i] - (unsigned char)s2[i]);
}

/*int main(void)
{
	const char *s1;
	const char *s2;
	size_t n;

	s1 = "Abcdef";
	s2 = "AbcDef";
	n = 2;

	printf("%d",ft_strncmp(s1, s2, n));
	return (0);
}*/
