# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: faassila <faassila@student.1337.ma>        +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2027/01/02 11:16:40 by faassila          #+#    #+#              #
#    Updated: 2027/01/02 15:21:15 by faassila         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #


NAME = push_swap

CC = cc
CFLAGS = -Wall -Wextra -Werror

SRCS = main.c \
	algho/adaptive.c algho/complex.c algho/compute_disorder.c algho/copmlex_helpers.c \
	algho/get_algho.c algho/medium.c algho/medium_utils.c algho/simple.c algho/simple_utils.c bench/bench.c \
	bench/display.c operations/push.c operations/reverse_rotate.c operations/rotate.c operations/swap.c \
	parsing/ft_atoi.c parsing/parsing_helppers.c parsing/store_numbers.c parsing/validate_numbers.c init_stack.c

OBJS = $(SRCS:.c=.o)

all: $(NAME)

$(NAME): $(OBJS)
	$(CC) $(CFLAGS) $(OBJS) -o $(NAME)

%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJS)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re
