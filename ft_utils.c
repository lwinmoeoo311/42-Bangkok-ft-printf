/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_utils.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lwoo <lwoo@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/05 06:42:27 by lwoo              #+#    #+#             */
/*   Updated: 2025/09/16 16:43:38 by lwoo             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	*ft_printed_len(int reset)
{
	static int	total_len;

	if (reset)
		total_len = 0;
	return (&total_len);
}

void	ft_increasement_len(void)
{
	int	*len;

	len = ft_printed_len(0);
	(*len)++;
}

void	ft_get_format(va_list args, const char specifier)
{
	if (specifier == 'c')
		ft_print_char(va_arg(args, int));
	else if (specifier == 's')
		ft_print_string(va_arg(args, char *));
	else if (specifier == 'p')
		ft_print_pointer(va_arg(args, long long unsigned), 1);
	else if (specifier == 'd' || specifier == 'i')
		ft_print_digit(va_arg(args, int));
	else if (specifier == 'u')
		ft_print_unsigned(va_arg(args, int));
	else if (specifier == 'x' || specifier == 'X')
		ft_print_hex(va_arg(args, int), specifier);
	else if (specifier == '%')
		ft_print_char('%');
}

void	ft_get_input(va_list args, const char *s)
{
	int	i;

	i = 0;
	while (s[i])
	{
		if (s[i] == '%')
			ft_get_format(args, s[++i]);
		else
		{
			ft_putchar_fd(s[i], 1);
			ft_increasement_len();
		}
		i++;
	}
}
