/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_strnstr.c                                       :+:    :+:            */
/*                                                     +:+                    */
/*   By: vimercor <vimercor@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/10/05 14:04:44 by vimercor      #+#    #+#                 */
/*   Updated: 2026/10/09 13:30:17 by vimercor      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strnstr(const char *big, const char *small, size_t n)
{
	size_t	i;
	size_t	x;

	i = 0;
	x = 0;
	if (small[0] == '\0')
		return ((char *)big);
	while (big[i] != '\0' && i < n)
	{
		while ((big[i + x] == small[x]) && (small[x] != '\0') && (i + x < n))
		{
			if (small[x] != '\0')
				x++;
		}
		if (small[x] == '\0')
			return ((char *)&big[i]);
		x = 0;
		i++;
	}
	return (NULL);
}
// #include <stdio.h>
// #include <bsd/string.h>
// int main ()
// {
// 	char bgstr[12] = "0123456long";
// 	char smstr[5] = "123";
// 	size_t n = 13;

// 	if (strnstr(bgstr,smstr,n) == NULL)
// 		return(printf("NULL"), 0);
// 	printf("%s\n",strnstr(bgstr,smstr,n));
// 	printf("%s\n",ft_strnstr(bgstr,smstr,n));
// }