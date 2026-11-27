/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf_nbr.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: racornu <racornu@learner.42.tech>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 11:40:01 by racornu           #+#    #+#             */
/*   Updated: 2026/11/27 11:40:07 by racornu          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putunbr(unsigned int n)
{
	int	len;

	len = 0;
	if (n >= 10)
		len += ft_putunbr(n / 10);
	len += ft_putchar(n % 10 + '0');
	return (len);
}

int	ft_putnbr(int n)
{
	long	nb;
	int		len;

	nb = n;
	len = 0;
	if (nb < 0)
	{
		len += ft_putchar('-');
		nb = -nb;
	}
	len += ft_putunbr((unsigned int)nb);
	return (len);
}

int	ft_puthex(unsigned long long n, char c)
{
	int		len;
	char	*base;

	len = 0;
	base = "0123456789abcdef";
	if (c == 'X')
		base = "0123456789ABCDEF";
	if (n >= 16)
		len += ft_puthex(n / 16, c);
	len += ft_putchar(base[n % 16]);
	return (len);
}

int	ft_putptr(unsigned long long n)
{
	int	len;

	if (!n)
		return (write(1, "(nil)", 5));
	len = write(1, "0x", 2);
	len += ft_puthex(n, 'x');
	return (len);
}
