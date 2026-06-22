/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mcherif <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/25 12:32:10 by mcherif           #+#    #+#             */
/*   Updated: 2025/11/29 17:32:59 by mcherif          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "ft_printf.h"
#include <stdarg.h>

int	print_ptr(void *ptr);
int	print_hexx(unsigned int n);
int	print_hex(unsigned int n);
int	print_int(int n);
int	print_char(char c);
int	print_str(char *s);
int	print_unsigned(unsigned int n);
int	detect_type(char type, va_list *argptr);

int	ft_printf(const char *format, ...)
{
	va_list	argptr;
	int		count;

	va_start(argptr, format);
	count = 0;
	while (*format)
	{
		if (*format == '%')
		{
			format++;
			count += detect_type(*format, &argptr);
		}
		else
		{
			ft_putchar_fd(*format, 1);
			count++;
		}
		format++;
	}
	va_end(argptr);
	return (count);
}

int	detect_type(char type, va_list *argptr)
{
	if (type == 's')
		return (print_str(va_arg(*argptr, char *)));
	if (type == 'd' || type == 'i')
		return (print_int(va_arg(*argptr, int)));
	if (type == 'c')
		return (print_char(va_arg(*argptr, int)));
	if (type == 'u')
		return (print_unsigned(va_arg(*argptr, unsigned int)));
	if (type == '%')
	{
		ft_putchar_fd('%', 1);
		return (1);
	}
	if (type == 'x')
		return (print_hex(va_arg(*argptr, int)));
	if (type == 'X')
		return (print_hexx(va_arg(*argptr, int)));
	if (type == 'p')
		return (print_ptr(va_arg(*argptr, void *)));
	return (0);
}

int	print_str(char *s)
{
	int	i;

	i = 0;
	if (!s)
		s = "(null)";
	while (s[i])
		i++;
	ft_putstr_fd(s, 1);
	return (i);
}

int	print_unsigned(unsigned int n)
{
	int	i;

	i = 0;
	if (n <= 9)
	{
		ft_putchar_fd(n + '0', 1);
		return (1);
	}
	else
	{
		i += print_unsigned(n / 10);
		i += print_unsigned(n % 10);
		return (i);
	}
}
/*int main(void)
{
	int	i;
	int	*I;

	i = 23;
	I = &i;
	ft_printf("%p\n", I);
	printf("%p\n", I);
	return 0;
}*/
