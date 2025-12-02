/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_pointer.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lwoo <lwoo@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/12 19:44:08 by lwoo              #+#    #+#             */
/*   Updated: 2025/09/13 00:43:13 by lwoo             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

void	ft_print_pointer(unsigned long long l, int flag)
{
	char	*hex;

	hex = "0123456789abcdef";
	if (l == 0)
	{
		ft_print_string("(nil)");
		return ;
	}
	if (flag == 1)
		ft_print_string("0x");
	if (l / 16 != 0)
		ft_print_pointer(l / 16, 0);
	ft_putchar_fd(hex[l % 16], 1);
	ft_increasement_len();
}
