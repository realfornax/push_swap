/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oelfarsa <oelfarsa@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/05 12:28:16 by oelfarsa          #+#    #+#             */
/*   Updated: 2025/12/25 16:04:09 by oelfarsa         ###   ########.fr       */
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

# ifndef LONG_MAX
#  define LONG_MAX 9223372036854775807
# endif

# include <unistd.h>
# include <stdlib.h>

typedef struct s_stack
{
	int				content;
	int				index;
	int				above_median;
	int				cost;
	struct s_stack	*target;
	struct s_stack	*next;
	struct s_stack	*prev;
}	t_stack;

size_t	ft_strlen(const char *str);
long	ft_atol(const char *str);
void	ft_putstr(const char *str);
char	*ft_substr(const char *str, size_t start, size_t l);
char	**ft_split(const char *str, char c);
char	*ft_strdup(const char *str);

t_stack	*parsing(int ac, char **av);
t_stack	*create_node(int content);
void	add_stack(t_stack **stack, t_stack *new);
void	print_stack(t_stack *stack);
void	free_stack(t_stack **stack);
int		check_duplicate(t_stack *stack);

void	ra(t_stack **a);
void	rb(t_stack **b);
void	rr(t_stack **a, t_stack **b);

void	rra(t_stack **a);
void	rrb(t_stack **b);
void	rrr(t_stack **a, t_stack **b);

void	sa(t_stack **a);

void	pa(t_stack **a, t_stack **b);
void	pb(t_stack **a, t_stack **b);

int		stack_size(t_stack *stack);
t_stack	*find_max(t_stack *stack);
t_stack	*find_min(t_stack *stack);
void	set_cost(t_stack *a, t_stack *b);
t_stack	*best_match(t_stack *a_node, t_stack *b_stack);
t_stack	*cheapest(t_stack *stack);
void	set_target(t_stack *a, t_stack *b);
void	set_position(t_stack *stack);
void	init_push(t_stack **stack, t_stack *top, char name);
void	move(t_stack **a, t_stack **b);
void	sort_three(t_stack **a);
void	set_target_b(t_stack *a, t_stack *b);
void	push_back(t_stack **a, t_stack **b);
void	refresh(t_stack *a, t_stack *b);
int		is_sorted(t_stack *stack);
void	turk(t_stack **a, t_stack **b);

#endif