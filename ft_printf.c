/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lwoo <lwoo@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/05 05:26:04 by lwoo              #+#    #+#             */
/*   Updated: 2025/09/16 16:46:05 by lwoo             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_printf(const char *format, ...)
{
	va_list	args;
	int		*counter;

	ft_printed_len(1);
	va_start(args, format);
	ft_get_input(args, format);
	counter = ft_printed_len(0);
	va_end(args);
	return (*counter);
}
