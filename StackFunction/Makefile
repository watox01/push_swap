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