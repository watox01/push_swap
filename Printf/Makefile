# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: tboutill <boutillont@gmail.com>            +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/10/27 12:42:28 by mwateau           #+#    #+#              #
#    Updated: 2026/12/14 14:21:28 by tboutill         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

CC = cc
NAME = libftprintf.a
HEADER = ft_printf.h


CFLAGS = -Wall -Wextra -Werror

SRCS = ft_handle_conv.c ft_printf.c ft_putchar.c ft_putstr.c ft_putnbr.c \
ft_putunbr.c ft_putlohex.c ft_putuphex.c ft_putptr.c

OBJS = $(SRCS:.c=.o)

all: $(NAME)

$(NAME): $(OBJS)
	ar rcs $(NAME) $(OBJS)

%.o: %.c $(HEADER)
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJS)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re
