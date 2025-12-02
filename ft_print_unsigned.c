/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_unsigned.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lwoo <lwoo@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/11 17:10:50 by lwoo              #+#    #+#             */
/*   Updated: 2025/09/11 17:39:19 by lwoo             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

void	ft_putunsigned_fd(unsigned long n, int fd)
{
	long	num;

	num = n;
	if (num >= 10)
	{
		ft_putnbr_fd(num / 10, fd);
	}
	ft_putchar_fd((num % 10) + '0', fd);
}

void	ft_print_unsigned(long ul)
{
	unsigned long	i;
	unsigned long	tmp;

	i = 1;
	tmp = ul;
	if (ul < 0)
		tmp = MAX_NUM + ul;
	else if (ul == 0)
		ft_increasement_len();
	ft_putunsigned_fd(tmp, 1);
	while (tmp >= i)
	{
		ft_increasement_len();
		i *= 10;
	}
}
