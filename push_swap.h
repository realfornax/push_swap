/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oelfarsa <oelfarsa@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/05 12:28:16 by oelfarsa          #+#    #+#             */
/*   Updated: 2025/12/20 12:21:05 by oelfarsa         ###   ########.fr       */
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
	int				content;
	int				index;
	int				rank;
	int				cost;
	struct s_stack	*target;
	struct s_stack	*next;
	struct s_stack	*prev;
} t_stack;

# include <unistd.h>
# include <stdlib.h>
# include "libft/libft.h"

t_stack	*parsing(int ac, char **av);

t_stack	*create_node(int content);
t_stack	*last_node(t_stack *stack);
void	add_stack(t_stack **stack, t_stack *new);
void	print_stack(t_stack *stack);
void	free_stack(t_stack **stack);

#endif
