# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: oelfarsa <oelfarsa@student.1337.ma>        +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/12/05 12:28:23 by oelfarsa          #+#    #+#              #
#    Updated: 2025/12/07 14:47:59 by oelfarsa         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = push_swap
HEADER = push_swap.h
CC = cc
CFLAGS = -Wall -Wextra -Werror
SRCS = push_swap.c \
		ft_strlen.c \
		ft_putstr.c \

OBJS = $(SRCS:%.c=%.o)

all: $(NAME)

$(NAME):$(OBJS) $(HEADER)
	$(CC) $(CFLAG) $(OBJS) -o $(NAME)

%.o: %.c
	$(CC) $(CFLAG) -c $< -o $@

clean:
	rm -rf $(OBJS)

fclean: clean
	rm -rf $(NAME)

re: fclean all