/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_chars.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lwoo <lwoo@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/09 01:39:12 by lwoo              #+#    #+#             */
/*   Updated: 2025/09/16 16:28:49 by lwoo             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

void	ft_print_char(char c)
{
	ft_putchar_fd(c, 1);
	ft_increasement_len();
}

void	ft_print_string(char *s)
{
	char	*tmp;

	if (s == NULL)
		tmp = "(null)";
	else
		tmp = s;
	while (*tmp)
	{
		ft_putchar_fd(*tmp, 1);
		ft_increasement_len();
		tmp++;
	}
}
