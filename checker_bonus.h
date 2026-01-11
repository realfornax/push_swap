/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker_bonus.h                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oelfarsa <oelfarsa@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/09 10:50:17 by oelfarsa          #+#    #+#             */
/*   Updated: 2026/01/11 10:26:18 by oelfarsa         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CHECKER_BONUS_H
# define CHECKER_BONUS_H

# ifndef BUFFER_SIZE
#  define BUFFER_SIZE 1
# endif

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
int		ft_strcmp(const char *str1, const char *str2);
char	**ft_split(const char *str, char c);

size_t	ft_linelen(const char *str);
int		ft_strchr(const char *str, int c);
char	*ft_strjoin(const char *str1, const char *str2);
char	*ft_strdup(const char *str);
char	*get_next_line(int fd);

t_stack	*parsing(int ac, char **av);
t_stack	*create_node(int content);
void	add_stack(t_stack **stack, t_stack *new);
void	free_stack(t_stack **stack);
int		check_duplicate(t_stack *stack, int content);
int		append_node(t_stack **a, char **array);
void	add_stack(t_stack **stack, t_stack *new);

t_stack	*find_last(t_stack *stack);
int		stack_size(t_stack *stack);
int		is_sorted(t_stack *stack);
void	print_error(void);
void	free_arr(char **alloc);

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

#endif