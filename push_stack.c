/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_stack.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oelfarsa@student.1337.ma <oelfarsa>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/12 09:16:31 by oelfarsa          #+#    #+#             */
/*   Updated: 2025/12/17 00:00:03 by oelfarsa@st      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static t_stack *create_node(int content)
{
	t_stack *node;

	node = malloc(sizeof(t_stack));
	if (!node)
		return (NULL);
	node->index = 0;
	node->content = content;
	node->next = NULL;
	node->prev = NULL;
	return (node);
}

static bool push_stack(t_stack *list)
{
	t_stack *tmp = NULL;

	if (!list)
		return (false);
	list = malloc(sizeof(t_stack));
	if (!list)
		return (false);
	tmp->content = list->content;
}