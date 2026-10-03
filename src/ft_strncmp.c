/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_strncmp.c                                       :+:    :+:            */
/*                                                     +:+                    */
/*   By: vimercor <vimercor@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/10/01 16:24:27 by vimercor      #+#    #+#                 */
/*   Updated: 2026/10/03 10:49:33 by vimercor      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_strncmp(const char *s1, const char *s2, size_t n)
{
	size_t	i;

	i = 0;
	while (s1[i] != '\0' || i < n)
	{
		if (s1[i] != s2[i])
			return (s1[i] - s2[i]);
		i ++;
	}
	return (0);
}

// #include <stdio.h>
// int main () 
// {
// 	char str1[20] = "HelloA";
// 	char str2[20] = "Helloa";
// 	printf("%d",ft_strncmp(str1,str2,10));
// }