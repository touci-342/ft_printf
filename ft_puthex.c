/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_puthex.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chamoham <chamoham@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 17:21:58 by chamoham          #+#    #+#             */
/*   Updated: 2026/11/30 16:55:39 by chamoham         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_puthex(unsigned long nbr, char up)
{
	char	*base;
	int		len;

	if (up == 'X')
		base = "0123456789ABCDEF";
	else if (up == 'x')
		base = "0123456789abcdef";
	len = 0;
	if (nbr > 15)
	{
		len = ft_puthex(nbr / 16, up);
		if (len == -1)
			return (-1);
	}
	if (ft_putchar(base[nbr % 16]) == -1)
		return (-1);
	return (len + 1);
}
