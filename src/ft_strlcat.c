/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_strlcat.c                                       :+:    :+:            */
/*                                                     +:+                    */
/*   By: vimercor <vimercor@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/09/30 13:08:14 by vimercor      #+#    #+#                 */
/*   Updated: 2026/10/01 15:44:32 by vimercor      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdio.h>

size_t	ft_strlcat(char *dest, const char *src, size_t n)
{
	size_t	i;
	size_t	srclen;
	size_t	destlen;

	srclen = ft_strlen(src);
	destlen = 0;
	i = 0;
	while (destlen < n && dest[destlen] != '\0')
		destlen ++;
	if (n == 0 || destlen >= n)
		return (srclen + n);
	while (src[i] != '\0' && (size_t)dest[destlen + i] < n -1)
	{
		dest[destlen + i] = src [i];
		i++;
	}
	dest[destlen + i] = '\0';
	return (destlen + srclen);
}

// #include<bsd/string.h>
// int main ()
// {
// 	char dest[10] = "***";
// 	const char *src = "lo";
// 	size_t n = 12;
// 	printf("%ld\n", strlcat(dest,src,n));
// 	printf("%s\n", src);
// 	printf("%s\n", dest);
// }
// int main ()
// {
// 	char dest[10] = "***";
// 	const char *src = "lo";
// 	size_t n = 0;

// 	printf("%ld\n", ft_strlcat(dest,src,n));
// 	printf("%s\n", src);
// 	printf("%s\n", dest);
// }