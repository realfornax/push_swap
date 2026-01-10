# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: oelfarsa <oelfarsa@student.1337.ma>        +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/12/05 12:28:23 by oelfarsa          #+#    #+#              #
#    Updated: 2026/01/10 12:36:28 by oelfarsa         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = push_swap
BONUS = checker
HEADER = push_swap.h
B_HEADER = checker_bonus.h
CC = cc
CFLAGS = -Wall -Wextra -Werror
M_SRCS = push_swap.c \
        algorithm/algorithm.c \
        algorithm/init.c \
        algorithm/find.c \
        algorithm/parsing.c \
        algorithm/node.c \
        algorithm/helpers.c \
        operation/push.c \
        operation/swap.c \
        operation/rotate.c \
        operation/rev_rotate.c \
        libft/ft_atol.c \
        libft/ft_putstr.c \
        libft/ft_split.c \
        libft/ft_strlen.c \

B_SRCS = checker_bonus.c \
        bonus/get_line_bonus.c \
        bonus/get_line_utils_bonus.c \
        bonus/node_bonus.c \
        bonus/parsing_bonus.c \
        bonus/helpers_bonus.c \
        bonus/push_bonus.c \
        bonus/rev_rotate_bonus.c \
        bonus/rotate_bonus.c \
        bonus/swap_bonus.c \
        bonus/ft_atol_bonus.c \
        bonus/ft_putstr_bonus.c \
        bonus/ft_split_bonus.c \
        bonus/ft_strcmp_bonus.c \
        bonus/ft_strlen_bonus.c \

M_OBJS = $(M_SRCS:.c=.o)
B_OBJS = $(B_SRCS:.c=.o)

all: $(NAME)

$(NAME): $(M_OBJS)
	$(CC) $(CFLAGS) $(M_OBJS) -o $(NAME)

$(M_OBJS): %.o: %.c $(HEADER)
	$(CC) $(CFLAGS) -c $< -o $@

bonus: $(BONUS)

$(BONUS): $(B_OBJS)
	$(CC) $(CFLAGS) $(B_OBJS) -o $(BONUS)

$(B_OBJS): %.o: %.c $(B_HEADER)
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -rf $(M_OBJS) $(B_OBJS)

fclean: clean
	rm -rf $(NAME) $(BONUS)

re: fclean all