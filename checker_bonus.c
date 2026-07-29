/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker_bonus.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oelfarsa <oelfarsa@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/29 16:22:31 by oelfarsa          #+#    #+#             */
/*   Updated: 2026/01/14 14:20:56 by oelfarsa         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker_bonus.h"


static void	add_instru(t_instru **storage, char *instru)
{
	t_instru	*node;
	t_instru	*temp;

	node = malloc(sizeof(t_instru));
	if (!node)
		print_error();
	node->instru = ft_strdup(instru);
	node->next = NULL;
	if (!*storage)
		*storage = node;
	else
	{
		temp = *storage;
		while (temp->next)
			temp = temp->next;
		temp->next = node;
	}
}

static void	operation(t_instru **storage, char *op)
{
	static char	*ops[11] = {"sa\n", "sb\n", "ss\n", "pa\n", "pb\n",
			"ra\n", "rb\n", "rr\n", "rra\n", "rrb\n", "rrr\n"};
	int			i;

	i = 0;
	while (i < 11)
	{
		if (!ft_strcmp(op, ops[i]))
		{
			add_instru(storage, op);
			return ;
		}
		i++;
	}
	print_error();
}

void	free_instru(t_instru **storage)
{
	t_instru	*tmp;

	while (*storage)
	{
		tmp = (*storage)->next;
		free((*storage)->instru);
		free(*storage);
		*storage = tmp;
	}
}

static t_instru	*read_instru(void)
{
	t_instru	*storage;
	char		*line;

	storage = NULL;
	line = get_next_line(0);
	while (line)
	{
		operation(&storage, line);
		free(line);
		line = get_next_line(0);
	}
	return (storage);
}

int	main(int ac, char **av)
{
	t_stack		*a;
	t_stack		*b;
	t_instru	*storage;

	a = NULL;
	b = NULL;
	storage = NULL;
	if (ac == 1)
		return (0);
	a = parsing(ac, av);
	if (!a)
		print_error();
	storage = read_instru();
	run_instru(&a, &b, storage);
	free_instru(&storage);
	if (is_sorted(a) && stack_size(b) == 0)
		ft_putstr("OK\n");
	else
		ft_putstr("KO\n");
	free_stack(&a);
	free_stack(&b);
	return (0);
}
