/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_strlcpy.c                                       :+:    :+:            */
/*                                                     +:+                    */
/*   By: vimercor <vimercor@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/09/29 17:31:54 by vimercor      #+#    #+#                 */
/*   Updated: 2026/10/03 13:53:31 by vimercor      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcpy(char *dest, const char *src, size_t n)
{
	size_t	i;

	i = 0;
	while (src[i] != '\0' && i < (n - 1) && n > 0)
	{
		dest[i] = src[i];
		i++;
	}
	if (n > 0)
		dest[i] = '\0';
	return (ft_strlen(src));
}

//copies at most size-1 bytes from the source string
//  and explicitly appends a null character (\0) 
// #include <stdio.h>
// int main()
// {
// 	char dest[30];
// 	 char *src = "stringtocopy";
// 	int n = -1;
// 	printf("%ld\n", ft_strlcpy(dest,src, n));
// 	printf("%s",dest);
// }
// #include <stdio.h>
// #include <bsd/string.h> 
// int main()
// {
// 	char dest[30];
// 	const char *src = "stringtocopy";
// 	int n = -1;
// 	printf("%ld\n", strlcpy(dest,src, n));
// 	printf("%s",dest);
// 	//printf("%d", ft_strlcpy(dest,src, n))
// }
// gcc ft_strlcpy.c -lbsd 
// gcc -c ft_strlcpy.c ft_strlen.c && gcc ft_strlcpy.o ft_strlen.o -o afof.o