# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: oelfarsa <oelfarsa@student.1337.ma>        +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/12/05 12:28:23 by oelfarsa          #+#    #+#              #
#    Updated: 2025/12/29 19:26:37 by oelfarsa         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = push_swap
BONUS = checker
HEADER = push_swap.h
CC = cc
CFLAGS = -Wall -Wextra -Werror
SRCS = push_swap.c algorithm/algorithm.c algorithm/parsing.c algorithm/node.c \
		algorithm/find.c algorithm/helpers.c algorithm/init.c operation/rev_rotate.c \
		operation/rotate.c operation/swap.c operation/push.c \
		libft/ft_atol.c libft/ft_strchr.c libft/ft_putstr.c libft/ft_split.c \
		libft/ft_strlen.c libft/ft_substr.c libft/ft_strdup.c \

# LIBFT_DIR = libft
# LIBFT = $(LIBFT_DIR)/libft.a

OBJS = $(SRCS:%.c=%.o)
B_OJS = $(SRCS:%.c=%.o)

all: $(NAME)

# $(LIBFT):
# 	@$(MAKE) -C $(LIBFT_DIR)

$(NAME): $(OBJS) $(HEADER)
	$(CC) $(CFLAGS) $(OBJS) -o $(NAME)
# 	$(CC) $(CFLAGS) -I$(LIBFT_DIR) $(OBJS) $(LIBFT) -o $(NAME)

%.o: %.c $(HEADER)
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -rf $(OBJS)
# 	@$(MAKE) clean -C $(LIBFT_DIR)

fclean: clean
	rm -rf $(NAME)
# 	@$(MAKE) fclean -C $(LIBFT_DIR)

re: fclean all