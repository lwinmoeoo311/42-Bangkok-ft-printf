/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lwoo <lwoo@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/05 05:26:33 by lwoo              #+#    #+#             */
/*   Updated: 2025/09/16 16:30:01 by lwoo             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <stdarg.h>
# include <stdlib.h>
# include <unistd.h>

# define MAX_NUM 4294967296

int		ft_printf(const char *format, ...);
int		*ft_printed_len(int reset);
void	ft_increasement_len(void);
void	ft_get_input(va_list args, const char *s);
void	ft_print_char(char c);
void	ft_print_string(char *s);
void	ft_print_digit(int d);
void	ft_print_unsigned(long ul);
void	ft_print_hex(unsigned int l, char spec);
void	ft_print_pointer(unsigned long long l, int flag);
void	ft_putchar_fd(char c, int fd);
void	ft_putnbr_fd(int n, int fd);
void	ft_putstr_fd(char *s, int fd);

#endif
