
NAME = push_swap

CC = cc
CFLAGS = -Wall -Wextra -Werror

SRCS = push_swap.c \
       parsing.c \
       stack.c \
       disorder.c \
       benchmark.c \
       benchmark_utils.c \
       swap.c \
       push.c \
       rotate.c \
       reverse_rotate.c \
       strategy_simple.c \
       strategy_medium.c \
       strategy_medium_utils.c \
       strategy_complex.c \
       strategy_adaptive.c \
       flags_detector.c \
       free_stack.c \
       ft_memset.c \
       ft_lstdelone.c \
       ft_atoi.c \
       ft_strjoin.c \
       ft_strlen.c \
       ft_putchar_fd.c \
       ft_lstlast.c \
       ft_strncmp.c \
       ft_strdup.c \
       ft_printf.c \
       ft_lstclearmodified.c \
       ft_isdigit.c \
       ft_memcpy.c \
       ft_split.c \
       ft_lstnew.c \
       ft_bzero.c \
       ft_calloc.c \
       ft_lstadd_back.c \
       ft_putnbr_fd.c \
       ft_putstr_fd.c \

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
