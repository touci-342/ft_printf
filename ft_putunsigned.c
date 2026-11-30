/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putunsigned.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chamoham <chamoham@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 16:55:56 by chamoham          #+#    #+#             */
/*   Updated: 2026/11/30 16:56:43 by chamoham         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putunsigned(unsigned int n)
{
	int	len;
	int	ret;

	len = 0;
	if (n > 9)
	{
		ret = ft_putunsigned(n / 10);
		if (ret == -1)
			return (-1);
		len = ret;
	}
	if (ft_putchar(n % 10 + '0') == -1)
		return (-1);
	return (len + 1);
}
