/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_strlen.c                                        :+:    :+:            */
/*                                                     +:+                    */
/*   By: vimercor <vimercor@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/09/29 15:11:28 by vimercor      #+#    #+#                 */
/*   Updated: 2026/09/29 15:18:00 by vimercor      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_strlen(char *src)
{
	int	i;

	i = 0;
	while (*src++)
		i++;
	return (i);
}
