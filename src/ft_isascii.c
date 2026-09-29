/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_isascii.c                                       :+:    :+:            */
/*                                                     +:+                    */
/*   By: vimercor <vimercor@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/09/29 14:45:52 by vimercor      #+#    #+#                 */
/*   Updated: 2026/09/29 14:48:07 by vimercor      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "lifbt.h"

int	ft_isascii(char c)
{
	if (c >= 0 && c <= 122)
		return (1);
	else
		return (0);
}
