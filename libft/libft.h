/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   libft.h                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oelfarsa <oelfarsa@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/12 14:38:19 by oelfarsa          #+#    #+#             */
/*   Updated: 2025/12/20 12:20:30 by oelfarsa         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef LIBFT_H
# define LIBFT_H

# include <unistd.h>
# include <stdlib.h>

size_t	ft_strlen(const char *str);
long	ft_atol(const char *str);
void	ft_putstr(const char *str);
char	*ft_substr(const char *str, size_t start, size_t l);
char	**ft_split(const char *str, char c);
char	*ft_strdup(const char *str);

#endif