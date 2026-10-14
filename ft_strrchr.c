/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_strrchr.c                                       :+:    :+:            */
/*                                                     +:+                    */
/*   By: vimercor <vimercor@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/10/03 11:13:38 by vimercor      #+#    #+#                 */
/*   Updated: 2026/10/03 12:41:26 by vimercor      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strrchr(const char *str, int c)
{
	size_t	strlen;

	strlen = ft_strlen(str);
	if (str[strlen] == (unsigned char)c)
		return ((char *)&str[strlen]);
	while (strlen > 0)
	{
		strlen --;
		if (str[strlen] == (unsigned char)c)
			return ((char *)&str[strlen]);
	}
	return (NULL);
}

// #include <string.h>
// int main()
// {
// 	char str[] = "tre trenta tre";
// 	char x = 't';

// 	printf("%p\n", &str[11]);
// 	// ft_strrchr(str,x);
// 	printf("%p\n",ft_strrchr(str,x));
// 	printf("%p\n",strrchr(str,x));
// }
