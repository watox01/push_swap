/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putptr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mwateau <mwateau@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/11 11:01:10 by mwateau           #+#    #+#             */
/*   Updated: 2026/11/30 14:49:51 by mwateau          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putptr(void *ptr)
{
	int	count;

	count = 0;
	if (ptr == NULL)
		count = write(1, "(nil)", 5);
	else
	{
		count += write(1, "0x", 2);
		count += ft_putlohex((unsigned long) ptr);
	}
	return (count);
}
