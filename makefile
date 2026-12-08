
NAME = push_swap

CC = cc
CFLAGS = -Wall -Wextra -Werror
RM = rm -f

LIBFT = libft/libft.a
FT_PRINTF = ft_printf/libftprintf.a
LIBS = $(FT_PRINTF) $(LIBFT)

INCLUDES = -Isrcs \
           -Isrcs/operations \
           -Isrcs/parsing \
           -Isrcs/sorting \
           -Ilibft \
           -Ift_printf \
           -Ibench

OPERATIONS = srcs/operations/op_pushswap.c \
             srcs/operations/op_rev_rotate.c \
             srcs/operations/op_rotate.c \
             srcs/operations/push_pop.c

PARSING = srcs/parsing/flags_check.c \
          srcs/parsing/numbers_check.c \
          srcs/parsing/calculate_disorder.c \
          srcs/parsing/parsing_res.c

SORTING = srcs/sorting/mini_sort/sort_four_five.c \
          srcs/sorting/mini_sort/sort_three.c \
          srcs/sorting/simple_sort/simple_sort.c \
          srcs/sorting/simple_sort/simple_units.c \
          srcs/sorting/medium_sort/chunk_sort.c \
          srcs/sorting/medium_sort/chunk_units.c \
          srcs/sorting/complex_sort/radix_units.c \
          srcs/sorting/complex_sort/radix_sort.c \
          srcs/sorting/sort_manager.c 

BENCH = srcs/bench/bench_units.c \
        srcs/bench/print_benchmark.c

MANAGER = srcs/manager.c \
          main.c

CHECKER_SRCS = srcs/checker_srcs/main.c \
               srcs/checker_srcs/helper_main.c \
               srcs/checker_srcs/checker.c \
               srcs/checker_srcs/operations/op_pushswap.c \
               srcs/checker_srcs/operations/op_rev_rotate.c \
               srcs/checker_srcs/operations/op_rotate.c \
               srcs/checker_srcs/operations/push_pop.c \
               srcs/checker_srcs/parsing/numbers_check.c \
               srcs/checker_srcs/get_next_line/get_next_line.c \
               srcs/checker_srcs/get_next_line/get_next_line_utils.c

CHECKER_OBJS = $(CHECKER_SRCS:.c=.o)

CHECKER_INCLUDES = -Isrcs/checker_srcs \
                   -Isrcs/checker_srcs/parsing \
                   -Isrcs/checker_srcs/get_next_line \
                   -Ilibft

SRCS = $(OPERATIONS) $(PARSING) $(SORTING) $(MANAGER) $(BENCH)
OBJS = $(SRCS:.c=.o)

all: $(NAME)

$(NAME): $(OBJS) $(LIBS)
	$(CC) $(CFLAGS) $(OBJS) $(LIBS) -o $(NAME)

$(LIBFT):
	$(MAKE) -C libft

$(FT_PRINTF):
	$(MAKE) -C ft_printf

%.o: %.c
	$(CC) $(CFLAGS) $(INCLUDES) -c $< -o $@

bonus: checker

checker: $(CHECKER_OBJS) $(LIBFT)
	$(CC) $(CFLAGS) $(CHECKER_OBJS) $(LIBFT) -o checker

srcs/checker_srcs/%.o: srcs/checker_srcs/%.c
	$(CC) $(CFLAGS) $(CHECKER_INCLUDES) -c $< -o $@

clean:
	$(RM) $(OBJS)
	$(MAKE) -C libft clean
	$(MAKE) -C ft_printf clean
	$(RM) $(CHECKER_OBJS)

fclean: clean
	$(RM) $(NAME)
	$(MAKE) -C libft fclean
	$(MAKE) -C ft_printf fclean
	$(RM) checker

re:
	$(MAKE) fclean
	$(MAKE) all

.PHONY: all clean fclean re bonus
