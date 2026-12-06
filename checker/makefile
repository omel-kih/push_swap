
NAME = checker

CC = cc
CFLAGS = -Wall -Wextra -Werror

LIBFT = ../libft/libft.a

INCLUDES = -I. -I../libft -Iparsing -Iget_next_line

SRCS = main.c \
       helper_main.c \
       checker.c \
       operations/push_pop.c \
       operations/op_rotate.c \
       operations/op_rev_rotate.c \
       parsing/numbers_check.c \
       get_next_line/get_next_line.c \
       get_next_line/get_next_line_utils.c

OBJS = $(SRCS:.c=.o)

all: $(NAME)

$(NAME): $(OBJS) $(LIBFT)
	$(CC) $(CFLAGS) $(OBJS) $(LIBFT) -o $(NAME)

$(LIBFT):
	$(MAKE) -C ../libft

%.o: %.c
	$(CC) $(CFLAGS) $(INCLUDES) -c $< -o $@

clean:
	rm -f $(OBJS)
	$(MAKE) -C ../libft clean

fclean: clean
	rm -f $(NAME)
	$(MAKE) -C ../libft fclean

re: fclean all

.PHONY: all clean fclean re
