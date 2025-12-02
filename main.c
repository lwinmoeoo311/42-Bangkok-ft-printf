/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lwoo <lwoo@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/16 19:48:45 by lwoo              #+#    #+#             */
/*   Updated: 2025/09/16 19:49:14 by lwoo             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"
#include <stdio.h>

int	main(void)
{
	int	i;

	i = printf("%d", printf("dfjdfkjdsaf"));
	printf("\n");
	printf("%d\n", i);
	i = ft_printf("%d", ft_printf("dfjdfkjdsaf"));
	printf("\n");
	printf("%d\n", i);
}
