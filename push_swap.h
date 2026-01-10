/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oelfarsa <oelfarsa@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/05 12:28:16 by oelfarsa          #+#    #+#             */
/*   Updated: 2026/01/10 11:55:00 by oelfarsa         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <unistd.h>
# include <stdlib.h>
# include <limits.h>

typedef struct s_stack
{
	int				content;
	int				index;
	int				cost;
	int				above_median;
	struct s_stack	*target;
	struct s_stack	*next;
}	t_stack;

size_t	ft_strlen(const char *str);
void	ft_putstr(const char *str);
long	ft_atol(const char *str, int *flag);
char	**ft_split(const char *str, char c);

t_stack	*parsing(int ac, char **av);
t_stack	*create_node(int content);
void	add_stack(t_stack **stack, t_stack *new);
void	free_arr(char **alloc);
void	free_stack(t_stack **stack);
void	print_error(void);
int		check_duplicate(t_stack *stack, int content);
int		append_node(t_stack **a, char **array);
void	add_stack(t_stack **stack, t_stack *new);

void	ra(t_stack **a, int print);
void	rb(t_stack **b, int print);
void	rr(t_stack **a, t_stack **b, int print);

void	rra(t_stack **a, int print);
void	rrb(t_stack **b, int print);
void	rrr(t_stack **a, t_stack **b, int print);

void	sa(t_stack **a, int print);
void	sb(t_stack **b, int print);
void	ss(t_stack **a, t_stack **b, int print);

void	pa(t_stack **a, t_stack **b, int print);
void	pb(t_stack **a, t_stack **b, int print);

t_stack	*find_max(t_stack *stack);
t_stack	*find_min(t_stack *stack);
t_stack	*find_last(t_stack *stack);
t_stack	*cheapest(t_stack *stack);
int		stack_size(t_stack *stack);
int		is_sorted(t_stack *stack);

void	set_position(t_stack *stack);
void	set_target_a(t_stack *a, t_stack *b);
void	set_target_b(t_stack *a, t_stack *b);
void	set_cost_a(t_stack *a, t_stack *b);
void	init_nodes_a(t_stack *a, t_stack *b);

t_stack	*best_match(t_stack *a_node, t_stack *b_stack);
void	prep_push(t_stack **stack, t_stack *top, char name);

void	sort_three(t_stack **a);
void	move_to_b(t_stack **a, t_stack **b);
void	move_to_a(t_stack **a, t_stack **b);
void	sort_stack(t_stack **a, t_stack **b);

#endif