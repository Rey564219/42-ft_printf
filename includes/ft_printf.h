/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yukmiyah <yukmiyah@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/17 18:39:55 by yukmiyah          #+#    #+#             */
/*   Updated: 2025/10/17 18:43:08 by yukmiyah         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <stdarg.h>
# include <unistd.h>

typedef struct s_format
{
	const char		*fmt;
	va_list			ap;
	int				len;
}				t_format;

int		ft_printf(const char *fmt, ...);
int		print_format(t_format *f, char spec);
int		ft_putchar(char c);
int		ft_putstr(char *s);
int		ft_putnbr(int n);
int		ft_putunbr(unsigned int n);
int		ft_puthex(unsigned long n, char fmt);
int		ft_putptr(void *p);

#endif
// fmt = 現在の位置
// ap = 可変長引数リスト
// len =  出力文字バイト数