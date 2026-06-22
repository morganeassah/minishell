/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   memset.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mcherif <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/16 20:56:15 by mcherif           #+#    #+#             */
/*   Updated: 2025/11/16 20:57:50 by mcherif          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include <stdio.h>
#include <unistd.h>

void	*ft_memset(void *pointer, int value, size_t count )
{
	char	*s;
	size_t	i;

	i = 0;
	s = (char *) pointer;
	while (i < count)
	{
		s[i] = value;
		i++;
	}
	return (pointer);
}
/*int main() {

    int array [] = { 54, 85, 20, 63, 21 };
    int size = sizeof( int ) * 5;
    int length;

    for( length=0; length<5; length++) {
        printf( "%d ", array[ length ] );
    }
    printf( "\n" );

    ft_memset( &array[0], 0, size );

    for( length=0; length<5; length++) {
        printf( "%d ", array[ length ] );
    }
    printf( "\n" );

    return 0;
}*/
