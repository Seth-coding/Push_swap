
NAME = push_swap

CC = cc
CFLAGS = -Wall -Wextra -Werror

SRCS = push_swap.c \
       parsing.c \
       stack.c \
       operations.c \
       disorder.c \
       strategy_simple.c \
       strategy_medium.c \
       strategy_complex.c \
       strategy_adaptive.c \
       benchmark.c \
	   swap.c \
       push.c \
       rotate.c \
       reverse_rotate.c \
       free_stack.c

OBJS = $(SRCS:.c=.o)

HEADER = push_swap.h

all: $(NAME)

$(NAME): $(OBJS)
	$(CC) $(CFLAGS) $(OBJS) -o $(NAME)

%.o: %.c $(HEADER)
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJS)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re
