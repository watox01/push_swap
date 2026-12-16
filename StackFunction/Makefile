# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: tboutill <boutillont@gmail.com>            +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/12/16 14:22:23 by tboutill          #+#    #+#              #
#    Updated: 2026/12/16 14:45:38 by tboutill         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

CC = cc
NAME = stack.a

CFLAGS = -Wall -Wextra -Werror
INCLUDES = -I. -I..

SRCS = push.c reverse_rotate.c rotate.c swap.c

OBJS = $(SRCS:.c=.o)

all: $(NAME)

$(NAME): $(OBJS)
	ar rcs $(NAME) $(OBJS)

%.o: %.c stack.h
	$(CC) $(CFLAGS) $(INCLUDES) -c $< -o $@

clean:
	rm -f $(OBJS)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re