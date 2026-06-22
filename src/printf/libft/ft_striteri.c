/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_striteri.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mcherif <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/16 21:51:36 by mcherif           #+#    #+#             */
/*   Updated: 2025/11/16 21:54:31 by mcherif          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <stdlib.h>

void	ft_striteri(char *s, void (*f)(unsigned int, char*))
{
	unsigned int	i;

	if (!s || !f)
		return ;
	i = 0;
	while (s[i])
	{
		f(i, &s[i]);
		i++;
	}
}

void	f(unsigned int i, char *s)
{
	(void)i;
	if (*s >= 'a' && *s <= 'z')
	{
		*s = *s - 32;
	}
}
/*int main(void)
{
    char s[] = "toodeaforless";

    ft_striteri(s, f);

    printf("%s\n", s);    
    return 0;
}*/
