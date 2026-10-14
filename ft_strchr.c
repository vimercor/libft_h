/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_strchr.c                                        :+:    :+:            */
/*                                                     +:+                    */
/*   By: vimercor <vimercor@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/10/01 17:08:44 by vimercor      #+#    #+#                 */
/*   Updated: 2026/10/03 14:08:25 by vimercor      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strchr(const char *s, int c)
{
	while (*s != '\0')
	{
		if (*s == (unsigned char)c)
			return ((char *) s);
		s++;
	}
	if (*s == (unsigned char)c)
		return ((char *) s);
	return (NULL);
}

// #include <string.h>
// int main()
// {
// 	char str[] = "Hello";
// 	char x = 'z';
// 	printf("%p\n", ft_strchr(str,x));
// 	printf("%p\n", strchr(str,x));
// }