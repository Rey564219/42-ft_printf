/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yukmiyah <yukmiyah@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/17 18:44:31 by yukmiyah          #+#    #+#             */
/*   Updated: 2025/10/22 15:39:07 by yukmiyah         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	handle_percent(t_format *f)
{
	int	len;

	f->fmt++;
	if (*f->fmt == '\0')
		return (0);
	len = print_format(f, *f->fmt);
	return (len);
}

int	ft_printf(const char *fmt, ...)
{
	t_format	f;

	f.fmt = fmt;
	f.len = 0;
	va_start(f.ap, fmt);
	while (*f.fmt)
	{
		if (*f.fmt == '%')
			f.len += handle_percent(&f);
		else
			f.len += write(1, f.fmt, 1);
		f.fmt++;
	}
	va_end(f.ap);
	return (f.len);
}
