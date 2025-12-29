/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   readline_bonus.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oelfarsa <oelfarsa@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/29 16:22:58 by oelfarsa          #+#    #+#             */
/*   Updated: 2025/12/29 16:51:44 by oelfarsa         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static char	*read_line(int fd, char *save)
{
	char	*buffer;
	char	*tmp;
	int		read_n;

	buffer = malloc(1 + 1);
	if (!buffer)
		return (NULL);
	while (!ft_strchr(save, '\n'))
	{
		read_n = read(fd, buffer, 1);
		if (read_n == 0)
			break ;
		if (read_n == -1)
			return (free(buffer), free(save), NULL);
		buffer[read_n] = '\0';
		tmp = save;
		save = ft_strjoin(save, buffer);
		free(tmp);
	}
	free (buffer);
	return (save);
}
