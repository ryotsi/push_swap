# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: faniraza <faniraza@student.42antananari    +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/02/25 11:10:41 by faniraza          #+#    #+#              #
#    Updated: 2026/03/02 09:54:56 by faniraza         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = push_swap

CHECKER = checker

FTPRINTF_DIR = ft_printf

FTPRINTF = $(FTPRINTF_DIR)/libftprintf.a

SRCS =	swap.c push.c rotate.c reverse_rotate.c \
		push_swap.c parsing.c ft_atol.c utils.c small_sort.c simple_sort.c process_arg.c \
		select_strategy.c ft_strcmp.c medium_sort.c complex_sort.c bench.c bench_utils.c

OBJS = $(SRCS:.c=.o)

BONUS_SRCS =	checker.c ops_bonus.c ops2_bonus.c ops3_bonus.c \
				exec_bonus.c parse_bonus.c checker_utils.c \
				parsing.c ft_atol.c utils.c ft_strcmp.c get_next_line.c get_next_line_utils.c

BONUS_OBJS = $(BONUS_SRCS:.c=.o)

CC = cc

CFLAGS = -Wall -Werror -Wextra

$(NAME): $(OBJS) $(FTPRINTF)
	$(CC) $(CFLAGS) $(OBJS) $(FTPRINTF) -o $(NAME)

$(FTPRINTF):
	make -C $(FTPRINTF_DIR)

%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@

all: $(NAME)

bonus: $(BONUS_OBJS) $(FTPRINTF)
	$(CC) $(CFLAGS) $(BONUS_OBJS) $(FTPRINTF) -o $(CHECKER)

clean:
	rm -f $(OBJS) $(BONUS_OBJS)
	make -C $(FTPRINTF_DIR) clean

fclean: clean
	rm -f $(NAME) $(CHECKER)
	make -C $(FTPRINTF_DIR) fclean

re: fclean all

.PHONY: re all clean fclean