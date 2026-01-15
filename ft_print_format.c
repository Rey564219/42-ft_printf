/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_format.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yukmiyah <yukmiyah@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/17 18:46:20 by yukmiyah          #+#    #+#             */
/*   Updated: 2025/10/22 15:37:29 by yukmiyah         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	print_format(t_format *f, char spec)
{
	if (spec == 'c')
		return (ft_putchar(va_arg(f->ap, int)));
	else if (spec == 's')
		return (ft_putstr(va_arg(f->ap, char *)));
	else if (spec == 'p')
		return (ft_putptr(va_arg(f->ap, void *)));
	else if (spec == 'd' || spec == 'i')
		return (ft_putnbr(va_arg(f->ap, int)));
	else if (spec == 'u')
		return (ft_putunbr(va_arg(f->ap, unsigned int)));
	else if (spec == 'x' || spec == 'X')
		return (ft_puthex(va_arg(f->ap, unsigned int), spec));
	else if (spec == '%')
		return (write(1, "%", 1));
	return (0);
}
