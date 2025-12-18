/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_stack.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oelfarsa <oelfarsa@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/12 09:16:31 by oelfarsa          #+#    #+#             */
/*   Updated: 2025/12/18 14:22:13 by oelfarsa         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_stack	*create_node(unsigned int index, int content)
{
	t_stack *node;

	node = malloc(sizeof(t_stack));
	if (!node)
		return (NULL);
	node->index = index;
	node->content = content;
	node->next = NULL;
	node->prev = NULL;
	return (node);
}

t_stack	*last_node(t_stack *stack)
{
	t_stack	*last;

	if (!stack)
		return (NULL);
	last = stack;
	while (last->next)
		last = last->next;
	return (last);
}

void	push_stack(t_stack **stack, t_stack *new)
{
	t_stack *tmp;

	if (!new)
		return ;
	if (!*stack)
	{
		*stack = new;
		new->prev = NULL;
		return ;
	}
	tmp = last_node(*stack);
	tmp->next = new;
	new->prev = tmp;
}
