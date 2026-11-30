/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putlohex.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mwateau <mwateau@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/11 10:52:29 by mwateau           #+#    #+#             */
/*   Updated: 2026/11/20 13:13:09 by mwateau          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putlohex(unsigned long nb)
{
	int		count;
	char	*base;

	base = "0123456789abcdef";
	count = 0;
	if (nb < 16)
	{
		count += ft_putchar(base[nb % 16]);
		return (count);
	}
	if (nb >= 16)
		count += ft_putlohex(nb / 16);
	count += ft_putchar(base[nb % 16]);
	return (count);
}
