/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_memmove.c                                       :+:    :+:            */
/*                                                     +:+                    */
/*   By: vimercor <vimercor@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/10/05 11:47:55 by vimercor      #+#    #+#                 */
/*   Updated: 2026/10/05 13:00:34 by vimercor      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memmove(void *dest, const void *src, size_t n)
{
	unsigned char	*d;
	unsigned char	*s;
	size_t			i;

	d = (unsigned char *)dest;
	s = (unsigned char *)src;
	i = 0;

	
	
		while(n > 0 && d > s)
		{	
			n --;
			d[n] = s[n];
		}
	
	while (i < n && d < s)
	{	
		d[i] = s[i];
		i++;
	}
	
	return (d);
}

// #include <stdio.h>
// #include <string.h>
// int main() {
//     char str[] = "1234567890";
// 	 printf("this is +1>> %s\n", str+1);
//     // Shift characters left by one position (overlap case)
//     ft_memmove(str + 1, str, 9); 
//     printf("%s\n", str); // Output: "1123456789"
//     return 0;
// }

