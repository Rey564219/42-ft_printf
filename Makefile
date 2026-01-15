# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: yukmiyah <yukmiyah@student.42tokyo.jp>     +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/10/17 19:03:29 by yukmiyah          #+#    #+#              #
#    Updated: 2025/10/19 13:35:00 by yukmiyah         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = libftprintf.a

CC = cc
CFLAGS = -Wall -Wextra -Werror -Iincludes

SRCS = ft_printf.c ft_print_format.c \
    utils/ft_putchar.c utils/ft_putstr.c utils/ft_putnbr.c \
    utils/ft_putunbr.c utils/ft_puthex.c utils/ft_putptr.c

OBJS = $(SRCS:.c=.o)

all: $(NAME)

$(NAME): $(OBJS)
	ar rcs $(NAME) $(OBJS)

clean:
	rm -f $(OBJS)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re