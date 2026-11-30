/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chamoham <chamoham@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 17:42:42 by chamoham          #+#    #+#             */
/*   Updated: 2026/11/30 16:59:03 by chamoham         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putnbr(int nb)
{
	long	n;
	int		len;
	int		ret;

	len = 0;
	ret = 0;
	n = nb;
	if (n < 0)
	{
		if (ft_putchar('-') == -1)
			return (-1);
		n = -n;
		len++;
	}
	if (n > 9)
	{
		ret = ft_putnbr(n / 10);
		n = n % 10;
		if (len == -1)
			return (-1);
		len += ret;
	}
	if (ft_putchar(n + '0') == -1)
		return (-1);
	return (len + 1);
}
