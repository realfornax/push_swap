/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   node.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oelfarsa <oelfarsa@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/12 09:16:31 by oelfarsa          #+#    #+#             */
/*   Updated: 2025/12/25 15:57:30 by oelfarsa         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

t_stack	*create_node(int content)
{
	t_stack	*node;

	node = malloc(sizeof(t_stack));
	if (!node)
		return (NULL);
	node->content = content;
	node->index = -1;
	node->above_median = -1;
	node->cost = -1;
	node->target = NULL;
	node->next = NULL;
	node->prev = NULL;
	return (node);
}

void	add_stack(t_stack **stack, t_stack *new)
{
	t_stack	*node;

	if (!new || !stack)
		return ;
	if (!*stack)
	{
		*stack = new;
		new->next = new;
		new->prev = new;
		return ;
	}
	node = (*stack)->prev;
	node->next = new;
	new->next = *stack;
	new->prev = node;
	(*stack)->prev = new;
}

void	free_stack(t_stack **stack)
{
	t_stack	*head;
	t_stack	*node;
	t_stack	*temp;

	if (!stack || !*stack)
		return ;
	head = *stack;
	node = *stack;
	while (node->next != head)
	{
		temp = node->next;
		free(node);
		node = temp;
	}
	free(node);
	*stack = NULL;
}
