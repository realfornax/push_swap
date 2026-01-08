# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: oelfarsa <oelfarsa@student.1337.ma>        +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/12/05 12:28:23 by oelfarsa          #+#    #+#              #
#    Updated: 2026/01/08 16:54:00 by oelfarsa         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = push_swap
BONUS = checker
HEADER = push_swap.h
CC = cc
CFLAGS = -Wall -Wextra -Werror
F_SRCS = algorithm/parsing.c \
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
    	libft/ft_substr.c \
        libft/ft_strdup.c \
        libft/ft_strcmp.c

M_SRCS = push_swap.c \
        algorithm/algorithm.c \
        algorithm/init.c \
        algorithm/find.c

B_SRCS = checker_bonus.c \
        get_next_line/get_next_line.c \
        get_next_line/get_next_line_utils.c

F_OBJS = $(F_SRCS:.c=.o)
M_OBJS = $(M_SRCS:.c=.o)
B_OBJS = $(B_SRCS:.c=.o)

all: $(NAME)

$(NAME): $(F_OBJS) $(M_OBJS)
	$(CC) $(CFLAGS) $(F_OBJS) $(M_OBJS) -o $(NAME)

bonus: $(BONUS)

$(BONUS): $(F_OBJS) $(B_OBJS)
	$(CC) $(CFLAGS) $(F_OBJS) $(B_OBJS) -o $(BONUS)

%.o: %.c $(HEADER)
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -rf $(F_OBJS) $(M_OBJS) $(B_OBJS)

fclean: clean
	rm -rf $(NAME) $(BONUS)

re: fclean all