/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_memcpy.c                                        :+:    :+:            */
/*                                                     +:+                    */
/*   By: vimercor <vimercor@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/10/01 11:48:16 by vimercor      #+#    #+#                 */
/*   Updated: 2026/10/13 14:17:19 by vimercor      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memcpy(void *dest, const void *src, size_t n)
{
	const unsigned char	*newsrc;
	unsigned char		*newdest;
	size_t				i;

	i = 0;
	newdest = dest;
	newsrc = src;
	
	if (n == 0 || (dest == NULL && src == NULL))
		return (newdest);
	while (i < n)
	{
		newdest[i] = newsrc[i];
		i++;
	}
	return (newdest);
}

// #include <stdio.h>
// int main()
// {
// 	int d[10] = {1,2,3,4,5,6,7,8,9,0};
// 	int s[10] = {34,55,77,8};
// 	size_t n = 3;
// 	// char *pd = &d;
// 	// char *ps = &s;
// 	printf("%p\n", d);
// 	// ft_memcpy(&d, &s, n);
// 	printf("%p\n",ft_memcpy(&d, &s, n));
// }