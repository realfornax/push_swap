/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_stack.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oelfarsa <oelfarsa@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/12 09:16:31 by oelfarsa          #+#    #+#             */
/*   Updated: 2025/12/19 13:27:02 by oelfarsa         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_stack	*create_node(int content)
{
	t_stack *node;

	node = malloc(sizeof(t_stack));
	if (!node)
		return (NULL);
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

void	free_stack(t_stack **stack)
{
	t_stack *head;
	t_stack	*node;
	t_stack *temp;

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

void	add_stack(t_stack **stack, t_stack *new)
{
	t_stack *node;

	if (!new || !stack)
		return ;
	if (!*stack)
	{
		*stack = new;
		new->next = new;
		new->prev = new;
	}
	else
	{
		node = (*stack)->prev;
		if (node == NULL)
			node = *stack;
		node->next = new; 
		new->next = *stack;
		new->prev = node;
		(*stack)->prev = new;
	}
}
