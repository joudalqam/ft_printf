/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jalqam <jalqam@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/09/08 17:37:50 by jalqam            #+#    #+#             */
/*   Updated: 2024/09/10 17:47:29 by jalqam           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <limits.h>
# include <stdarg.h>
# include <stddef.h>
# include <stdio.h>
# include <stdlib.h>
# include <unistd.h>

int	ft_printf(const char *format, ...);
int	ft_putstr(const char *s);
int	ft_check(char c, va_list args);
int	ft_putnum(int n);
int	ft_putchar(int c);
int	ft_putun(unsigned int n);
int	ft_puthexx(unsigned int n);
int	ft_puthex(unsigned int n);
int	ft_pointer(unsigned long n, char *h);
int	ft_hex_pointer(size_t n);

#endif