/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chamoham <chamoham@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 17:19:12 by chamoham          #+#    #+#             */
/*   Updated: 2026/11/30 16:59:56 by chamoham         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <unistd.h>
# include <stdarg.h>

int	ft_putnbr(int nb);
int	ft_putchar(char c);
int	ft_putptr(void *ptr);
int	ft_putstr(char *str);
int	ft_putunsigned(unsigned int n);
int	ft_printf(char const *str, ...);
int	ft_puthex(unsigned long nbr, char up);

#endif
