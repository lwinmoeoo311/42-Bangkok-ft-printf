/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_num.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lwoo <lwoo@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/11 16:22:11 by lwoo              #+#    #+#             */
/*   Updated: 2025/09/11 17:07:39 by lwoo             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

void	ft_print_digit(int d)
{
	long	i;
	long	tmp;

	i = 1;
	tmp = d;
	ft_putnbr_fd(d, 1);
	if (d <= 0)
	{
		tmp *= -1;
		ft_increasement_len();
	}
	while (tmp >= i)
	{
		ft_increasement_len();
		i *= 10;
	}
}
