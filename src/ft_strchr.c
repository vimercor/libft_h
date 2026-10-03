/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_strchr.c                                        :+:    :+:            */
/*                                                     +:+                    */
/*   By: vimercor <vimercor@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/10/01 17:08:44 by vimercor      #+#    #+#                 */
/*   Updated: 2026/10/03 10:58:57 by vimercor      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strchr(const char *s, int c)
{
	while (*s++ != c)
	{
		if (*s == c)
			return ((char *)s);
	}
	return ('\0');
}

// int main()
// {
// 	char str[] = "Hello";

// 	char x = 'l';

// 	printf("%p", ft_strchr(str,x));
// }