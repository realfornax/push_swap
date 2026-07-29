# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: oelfarsa <oelfarsa@student.1337.ma>        +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/12/05 12:28:23 by oelfarsa          #+#    #+#              #
#    Updated: 2026/01/11 10:25:25 by oelfarsa         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = push_swap
BONUS = checker
HEADER = push_swap.h
B_HEADER = checker_bonus.h
CC = cc
CFLAGS = -Wall -Wextra -Werror
M_SRCS = push_swap.c \
        mandatory/ft_split.c \
        mandatory/ft_utils.c \
        mandatory/op_push.c \
        mandatory/op_rotate.c \
        mandatory/op_rrotate.c \
        mandatory/op_swap.c \
        mandatory/sort_find.c \
        mandatory/sort_parsing.c \
        mandatory/sort_set.c \
        mandatory/sort_struct.c \
        mandatory/sort_utils.c \
        mandatory/sort.c \

B_SRCS = checker_bonus.c \
        checker_utils_bonus.c \
        bonus/ft_split_bonus.c \
        bonus/ft_utils_bonus.c \
        bonus/get_line_bonus.c \
        bonus/get_line_utils_bonus.c \
        bonus/op_push_bonus.c \
        bonus/op_rotate_bonus.c \
        bonus/op_rrotate_bonus.c \
        bonus/op_swap_bonus.c \
        bonus/sort_parsing_bonus.c \
        bonus/sort_struct_bonus.c \
        bonus/sort_utils_bonus.c \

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