# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: mwateau <mwateau@student.42.fr>            +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/10/27 12:42:28 by mwateau           #+#    #+#              #
#    Updated: 2026/11/30 15:58:03 by mwateau          ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

CC = cc
NAME = push_swap

PRINTF_DIR = Printf
PRINTF = $(PRINTF_DIR)/libftprintf.a

CFLAGS = -Wall -Wextra -Werror
INCLUDES = -I$(PRINTF_DIR)

SRCS = main.c compute_disorder.c ft_lstaddfront.c ft_lstnew.c parse_args.c

OBJS = $(SRCS:.c=.o)

all: $(NAME)

$(NAME): $(PRINTF) $(OBJS)
	$(CC) $(OBJS) -L$(PRINTF_DIR) -lftprintf -o $(NAME)

$(PRINTF):
	$(MAKE) -C $(PRINTF_DIR)

%.o: %.c
	$(CC) $(CFLAGS) $(INCLUDES) -c $< -o $@

clean:
	$(MAKE) -C $(PRINTF_DIR) clean
	rm -f $(OBJS)

fclean: clean
	$(MAKE) -C $(PRINTF_DIR) fclean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re
