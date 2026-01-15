/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putptr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yukmiyah <yukmiyah@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/17 18:38:35 by yukmiyah          #+#    #+#             */
/*   Updated: 2025/10/19 20:02:43 by yukmiyah         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putptr(void *p)
{
	unsigned long	addr;
	int				len;

	len = 0;
	addr = (unsigned long)p;
	if (p == NULL)
	{
		write(1, "(nil)", 5);
		return (5);
	}
	len += ft_putstr("0x");
	if (addr == 0)
		return (len + ft_putchar('0'));
	len += ft_puthex(addr, 'x');
	return (len);
}
