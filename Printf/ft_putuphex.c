/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putuphex.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mwateau <mwateau@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/11 10:57:54 by mwateau           #+#    #+#             */
/*   Updated: 2026/11/20 13:13:30 by mwateau          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putuphex(unsigned long nb)
{
	int		count;
	char	*base;

	base = "0123456789ABCDEF";
	count = 0;
	if (nb < 16)
	{
		count += ft_putchar(base[nb % 16]);
		return (count);
	}
	if (nb >= 16)
		count += ft_putuphex(nb / 16);
	count += ft_putchar(base[nb % 16]);
	return (count);
}
