/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oelfarsa <oelfarsa@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/05 12:28:16 by oelfarsa          #+#    #+#             */
/*   Updated: 2025/12/18 14:20:29 by oelfarsa         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# ifndef INT_MAX
#  define INT_MAX 2147483647
# endif

# ifndef INT_MIN
#  define INT_MIN -2147483648
# endif

typedef struct s_stack
{
	unsigned int	index;
	int				content;
	struct s_stack	*next;
	struct s_stack	*prev;
} t_stack;

# include <unistd.h>
# include <stdlib.h>
# include "libft/libft.h"

long	ft_atol(const char *str);
int		parsing(int ac, char *av[]);

#endif
