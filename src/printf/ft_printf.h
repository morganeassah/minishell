/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mcherif <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/29 15:59:32 by mcherif           #+#    #+#             */
/*   Updated: 2025/11/29 16:00:14 by mcherif          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include "libft/libft.h"
# include <stdarg.h>
# include <unistd.h>

int	print_ptr(void *ptr);
int	print_hexx(unsigned int n);
int	print_hex(unsigned int n);
int	print_int(int n);
int	print_char(char c);
int	print_str(char *s);
int	print_unsigned(unsigned int n);
int	detect_type(char type, va_list *argptr);
int	ft_printf(const char *format, ...);

#endif
