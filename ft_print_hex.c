/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_hex.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lwoo <lwoo@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/11 17:46:19 by lwoo              #+#    #+#             */
/*   Updated: 2025/09/12 19:40:16 by lwoo             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

void	ft_print_hex(unsigned int l, char spec)
{
	char			*hex;
	int				lower_x;
	int				remainder;
	unsigned long	x;

	x = l;
	hex = "0123456789ABCDEF";
	if (x / 16 != 0)
		ft_print_hex(x / 16, spec);
	remainder = x % 16;
	lower_x = hex[remainder];
	if (spec == 'x' && remainder > 9)
		lower_x += 32;
	ft_putchar_fd(lower_x, 1);
	ft_increasement_len();
}
