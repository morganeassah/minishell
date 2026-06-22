/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf_utils.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mcherif <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/29 17:29:35 by mcherif           #+#    #+#             */
/*   Updated: 2025/11/29 18:00:19 by mcherif          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	print_ptr(void *ptr)
{
	int				i;
	char			*base;
	int				count;
	unsigned long	addr;
	char			buffer[16];

	i = 0;
	count = 0;
	base = "0123456789abcdef";
	if (ptr == NULL)
		return (write(1, "(nil)", 5));
	count = write(1, "0x", 2);
	addr = (unsigned long)ptr;
	while (addr > 0)
	{
		buffer[i++] = base[addr % 16];
		addr /= 16;
	}
	while (i--)
		count += write(1, &buffer[i], 1);
	return (count);
}

int	print_hex(unsigned int n)
{
	char	*base;
	int		count;

	count = 0;
	base = "0123456789abcdef";
	if (n >= 16)
		count += print_hex(n / 16);
	write(1, &base[n % 16], 1);
	return (count + 1);
}

int	print_hexx(unsigned int n)
{
	char	*base;
	int		count;

	count = 0;
	base = "0123456789ABCDEF";
	if (n >= 16)
		count += print_hexx(n / 16);
	write(1, &base[n % 16], 1);
	return (count + 1);
}

int	print_int(int n)
{
	char	*s;
	int		i;

	i = 0;
	s = ft_itoa(n);
	while (s[i])
		i++;
	ft_putstr_fd(s, 1);
	free(s);
	return (i);
}

int	print_char(char c)
{
	ft_putchar_fd(c, 1);
	return (1);
}
