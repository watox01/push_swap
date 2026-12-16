# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: tboutill <boutillont@gmail.com>            +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/12/14 14:20:31 by tboutill          #+#    #+#              #
#    Updated: 2026/12/16 14:45:26 by tboutill         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

CC = cc
NAME = push_swap

PRINTF_DIR = Printf
PRINTF = $(PRINTF_DIR)/libftprintf.a

STACK_DIR = StackFunction
STACK_FUNC = $(STACK_DIR)/stack.a

LST_DIR = lstfunction
LST_FUNC = $(LST_DIR)/libftlst.a

CFLAGS = -Wall -Wextra -Werror
INCLUDES = -I. -I$(PRINTF_DIR) -I$(LST_DIR) -I$(STACK_DIR)

SRCS = main.c compute_disorder.c parse_args.c ft_atoi.c ft_isdigit.c \
       ft_strcmp.c parsingFunction1.c parsingFunction2.c bench.c \
       sort/index.c sort/insert_sort.c sort/sort_adaptive.c \
       sort/sort_complex.c sort/sort_medium.c sort/sort_medium_utils.c

OBJS = $(SRCS:.c=.o)

all: $(NAME)

$(NAME): $(PRINTF) $(LST_FUNC) $(STACK_FUNC) $(OBJS)
	$(CC) $(OBJS) $(STACK_FUNC) -L$(LST_DIR) -lftlst -L$(PRINTF_DIR) -lftprintf -o $(NAME)

$(PRINTF): FORCE
	$(MAKE) -C $(PRINTF_DIR)

$(LST_FUNC): FORCE
	$(MAKE) -C $(LST_DIR)

$(STACK_FUNC): FORCE
	$(MAKE) -C $(STACK_DIR)

FORCE:

%.o: %.c push_swap.h
	$(CC) $(CFLAGS) $(INCLUDES) -c $< -o $@

clean:
	$(MAKE) -C $(PRINTF_DIR) clean
	$(MAKE) -C $(LST_DIR) clean
	$(MAKE) -C $(STACK_DIR) clean
	rm -f $(OBJS)

fclean: clean
	$(MAKE) -C $(PRINTF_DIR) fclean
	$(MAKE) -C $(LST_DIR) fclean
	$(MAKE) -C $(STACK_DIR) fclean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re FORCE