/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_memset.c                                        :+:    :+:            */
/*                                                     +:+                    */
/*   By: vimercor <vimercor@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/10/05 11:27:00 by vimercor      #+#    #+#                 */
/*   Updated: 2026/10/05 11:45:06 by vimercor      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memset(void *a, int c, size_t n)
{
	unsigned char	*s;
	size_t			i;

	s = (unsigned char *)a;
	i = 0;
	while (i < n)
	{
		s[i] = (unsigned char)c;
		i++;
	}
	return (s);
}

// #include <string.h>
// int main ()
// {
// 	char arr[10]="*********";
// 	char x = 'a';
// 	size_t n = 15;
// // 	printf("%s",(char *)ft_memset(arr, x,n));
//  	printf("%s",(char *)memset(arr, x,n));

// }
